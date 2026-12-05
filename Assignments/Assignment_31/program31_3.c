#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Difference
//  Description   : Calculates the difference between the maximum and minimum numbers in an array of N integers
//  Input         : Integer array (int *), Integer size (int)
//  Output        : Integer value, the difference between the maximum and minimum numbers
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 05/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Difference(int Arr[], int iLength)
{
    int iCnt=0, iMin=0, iMax=0;
    for(iCnt=0,  iMax= Arr[0], iMin= Arr[0]; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt]<iMin)
        {
            iMin = Arr[iCnt];
        }
    }    
    return (iMax- iMin);
}
int main()
{
    int iSize = 0,iRet = 0,iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements",iSize);
    for(iCnt = 0;iCnt<iSize; iCnt++)
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p, iSize);

    printf("Difference is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}