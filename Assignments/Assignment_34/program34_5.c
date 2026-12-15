#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Mult
//  Description   : Multiplies all digits of a number using recursion
//  Input         : Integer
//  Output        : Integer
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 15/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
int Mult(int iNo)
{  
   if(iNo == 0)
    {
      return 1;
    }

    return (iNo % 10) * Mult(iNo / 10);

}
int main()
{
    int iRet = 0;
    int iValue = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}