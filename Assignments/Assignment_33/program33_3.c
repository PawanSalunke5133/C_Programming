#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays a pattern of numbers in reverse order
//  Input         : Integer
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 12/12/2026
//
/////////////////////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt = 5;
    if (iCnt>=1)
    {
        printf("%d\t", iCnt);
        iCnt--;
        Display(iNo);
    }
    
}
int main()
{

    int iValue = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}