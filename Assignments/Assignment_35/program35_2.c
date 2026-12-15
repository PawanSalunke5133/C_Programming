#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Max
//  Description   : Finds the largest digit in a number using recursion
//  Input         : Integer
//  Output        : Integer
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 15/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
int Max(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;
    iRet = Max(iNo / 10);

    if(iDigit > iRet)
    {
        return iDigit;
    }
    else
    {
        return iRet;
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("Largest Digit : %d\n",iRet);

    return EXIT_SUCCESS;
}