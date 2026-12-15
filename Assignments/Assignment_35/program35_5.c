#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Description   : Reverses a number using recursion
//  Input         : Integer
//  Output        : Integer
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 15/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
int CountDigit(int iNo)
{
    int iCnt = 0;

    while(iNo != 0)
    {
        iCnt++;
        iNo = iNo / 10;
    }

    return iCnt;
}

int Power(int iNo)
{
    int iCnt = 0;
    int iAns = 1;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iAns = iAns * 10;
    }

    return iAns;
}

int Reverse(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    iRet = (iDigit * Power(CountDigit(iNo) - 1))
           + Reverse(iNo / 10);

    return iRet;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("Reverse Number : %d\n",iRet);

    return EXIT_SUCCESS;
}