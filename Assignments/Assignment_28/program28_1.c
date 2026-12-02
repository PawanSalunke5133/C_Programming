#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Difference
//  Description   : Calculates the difference between the sum of even and odd numbers in an array
//  Input         : Integer Pointer (Array), Integer (Length)
//  Output        : Integer (Difference)
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 2/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int OddSum=0, EvenSum=0, iCnt=0 ; 
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            EvenSum = EvenSum + Arr[iCnt];  
        }
        else
        {
            OddSum = OddSum + Arr[iCnt];
        }
    }
    return (EvenSum - OddSum);
}
int main()
{
    int iSize=0, iRet=0, iCnt=0, iLength=0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    p= (int *)malloc(iSize *sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter elements:\n", iSize);

    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        printf("Enter elements:%d\n", iCnt+1);
        scanf("%d", &p[iCnt]);
    }

    iRet= Difference(p, iSize);

    printf("Result is %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}