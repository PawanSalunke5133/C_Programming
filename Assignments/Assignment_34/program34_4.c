#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Fact
//  Description   : Calculates the factorial of a number using recursion
//  Input         : Integer
//  Output        : Integer
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 15/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
int Fact(int iNO)
{
   static int iFact = 1;
    
   if (iNO != 0)
   {
      iFact = iFact * iNO;
      Fact(iNO - 1);
   }
   return iFact ;

}
int main()
{
    int iRet = 0;
    int iValue = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}