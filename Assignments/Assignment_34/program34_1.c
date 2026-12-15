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
void Display(int iNo)
{
    static int iCnt = 5;

    if (iCnt>=1)
    {
        printf("%d\t*\t", iCnt);
        iCnt--;
        Display(iNo);
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}