#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DigitsSum
//  Description   : Calculates the sum of digits for each number in an array of N integers
//  Input         : Integer array (int *), Integer size (int)
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 05/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void DigitsSum(int Arr[], int iLength)
{
    int iCnt =0, iSum=0, iDigit=0, iTemp =0;
    
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iSum =0;
        if(iTemp <0)
        {
            iTemp = -iTemp;
        }
   
      while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iSum = iSum + iDigit;
            iTemp= iTemp / 10;
        }
        printf("%d\t",iSum);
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

    DigitsSum(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}