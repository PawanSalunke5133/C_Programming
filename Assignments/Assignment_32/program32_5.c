#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays a pattern of characters from a to f
//  Input         : None
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 09/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static char iCnt='a';
      
    if(iCnt<='f')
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
