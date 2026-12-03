#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : Counts the number of even numbers in an array
//  Input         : Integer Pointer (Array), Integer (Length)
//  Output        : Integer (Count of even numbers)
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 3/12/2026
//
//////////////////////////////////////////////////////////////////////
int Frequency(int Arr[], int iLength)
{
    int iCnt=0, iEvencnt=0, iOddcnt=0;
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] %2 == 0)
        {
            iEvencnt++;
        }
        else
        {
            iOddcnt++;
        }
    }
    return iEvencnt-iOddcnt;
}
int main()
{
    int iSize=0, iRet=0, iCnt=0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p== NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("enter %d elelments\n",iSize);
    for(iCnt=0; iCnt<iSize; iCnt++) 
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);   
    }

    iRet = Frequency(p, iSize);

    printf("%d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}