#include<stdio.h>
#include<stdlib.h>

void Update(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            (Arr[iCnt])=0;
        }
        else
        {
            (Arr[iCnt])=1;
        }
    } 
}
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
   
    Update(ptr, iSize);

    printf("Array After Updation:\n");
    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}