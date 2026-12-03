#include<stdio.h>
#include<stdlib.h>
////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : Counts the number of occurrences of a specific number in an array
//  Input         : Integer Pointer (Array), Integer (Length), Integer (Number to search)
//  Output        : Integer (Count of occurrences)
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 3/12/2026
//
//////////////////////////////////////////////////////////////////////
int Frequency(int Arr[], int iLength, int No)
{
    int iCnt=0, iFreq=0;
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] == No)
        {
            iFreq++;
        }
    }
    return iFreq;
}
int main()
{
    int iSize=0, iCnt=0, iRet=0, iValue=0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    printf("Enter the Number\n");
    scanf("%d",&iValue);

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

    iRet = Frequency(p, iSize, iValue);

    printf("%d", iRet);

    free(p);

    return EXIT_SUCCESS;
}