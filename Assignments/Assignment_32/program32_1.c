#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays a pattern of asterisks
//  Input         : None
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 09/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static int iCnt=1;

    if(iCnt<=5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}