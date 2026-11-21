#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayASCII
//  Description   : Displays ASCII table with symbol, decimal, hex, and octal (0-255)
//  Input         : None
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 21/11/2026
//
////////////////////////////////////////////////////////////////////////////////

void DisplayASCII()
{
    int iCnt = 0;

    printf("--------------------------------------------------\n");
    printf("Symbol\t\tDecimal\t\tHex\t\tOctal\n");
    printf("--------------------------------------------------\n");

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        if((iCnt < 32) || (iCnt == 127))
        {
            printf("--\t\t%d\t\t0x%X\t\t0%o\n", iCnt, iCnt, iCnt);
        }
        else
        {
            printf("%c\t\t%d\t\t0x%X\t\t0%o\n", iCnt, iCnt, iCnt, iCnt);
        }
    }
}



int main()
{
    DisplayASCII();

    return EXIT_SUCCESS;
}