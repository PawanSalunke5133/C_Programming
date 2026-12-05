///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : FirstOcc
//  Description   : Returns the index of the first occurrence of a given number in an array of N integers
//  Input         : Integer array (int *), Integer size (int), Integer number to search (int)
//  Output        : Integer index (int), or -1 if not found
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 04/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iPos = -1;

    if((Arr == NULL) || (iLength <= 0))
    {
        return -1;
    }

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNo)
        {
            iPos = iCnt;
            break;      
        }
    }

    return iPos;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d", &iSize);

    printf("Enter the number\n");
    scanf("%d", &iValue);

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

    iRet = FirstOcc(p, iSize, iValue);

    printf("Output : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}