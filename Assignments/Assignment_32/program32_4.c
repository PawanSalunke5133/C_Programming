#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays a pattern of characters from A to F
//  Input         : None
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 09/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static char iCnt='A';
      
    if(iCnt<='F')
    {
        printf("%c\t",iCnt);
        iCnt++;
        Display();
    }
  
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}
