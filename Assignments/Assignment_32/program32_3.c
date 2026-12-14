#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays a pattern of numbers from 5 to 1
//  Input         : None
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 09/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static int iCnt=5;
      
    if(iCnt>=1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }
  
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}
