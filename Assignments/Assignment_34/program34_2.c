#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays a pattern of numbers and asterisks using recursion
//  Input         : None
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 15/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
int Sum(int iNo)
{
   static int iSum = 0;
    
   if (iNo != 0)
   {
      iSum = iSum + (iNo % 10);
      Sum(iNo / 10);  
   }
   return iSum;

}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}