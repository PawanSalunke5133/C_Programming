#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[], int iLength)
{
    int iCnt=0, iMax=0;


    for(iCnt=0, iMax=Arr[0];  iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}

int Minimum(int Arr[], int iLength)
{
    int iCnt=0,iMin=0;

    for(iCnt=0, iMin=Arr[0]; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt]<iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
}
// time complexity : O(N/2)->> worst case

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet=0;
   

    printf("Enter Number of Elelments:\n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr) 
    {
        printf("Error : Unable to Allocate the Memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements:\n");
    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
   
    iRet=Maximum(ptr,iSize);
    printf("Maximum element is: %d\n", iRet);

    iRet=Minimum(ptr,iSize);
    printf("Minimum element is: %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}