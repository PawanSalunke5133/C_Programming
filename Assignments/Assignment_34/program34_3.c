#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Strlen
//  Description   : Calculates the length of a string using recursion
//  Input         : Character pointer
//  Output        : Integer
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 15/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
int Strlen(char *str)
{
   static int iSum = 0;
    
   if (*str != '\0')
   {
      iSum = iSum + 1;
      Strlen(str + 1);
   }
   return iSum;

}
int main()
{
    int iRet = 0;
    char str[20];

    printf("Enter String\n");
    scanf("%s", str);

    iRet = Strlen(str);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}