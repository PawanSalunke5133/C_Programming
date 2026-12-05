///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Range
//  Description   : Returns the indices of all occurrences of a given number in an array of N integers
//  Input         : Integer array (int *), Integer size (int), Integer start (int), Integer end (int)
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 04/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt=0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
{
    if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
    {
        printf("%d\t", Arr[iCnt]);
    }
}
    iStart++;
    iEnd--;
}

int main()
{
    int iSize = 0, iRet =0,  iCnt = 0, iValue1 = 0, iValue2=0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d", &iSize);

    printf("Enter the Starting point\n");
    scanf("%d", &iValue1);

    printf("Enter the Ending point\n");
    scanf("%d", &iValue2);


    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements\n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element%d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Range(p, iSize, iValue1, iValue2);


    free(p);

    return EXIT_SUCCESS;
}