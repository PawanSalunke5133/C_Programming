#include<stdio.h>
#include<stdlib.h>

void EvenOddCount(int Arr[], int iLength)
{
    int iCnt = 0, iEvenCount=0, iOddCount=0;
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] %2  ==0)
        {
            iEvenCount++;
        }
        else 
        {
            iOddCount++;
        }
    }
    printf("Number of even elemets : %d\n"iEvenCount);
    printf( "odd elemets : %d\n",iOddCount );
   
}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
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

    EvenOddCount(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}