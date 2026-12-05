#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Digits
//  Description   : Finds all three-digit numbers in an array of N integers
//  Input         : Integer array (int *), Integer size (int)
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 05/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
void Digits(int Arr[], int iLength)
{
    int iCnt =0, iDigit=0;
    
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] >= 100 && Arr[iCnt] <= 999)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
    printf("\n");
}
int main()
{
    int iSize = 0,iCnt = 0;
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

    Digits(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}