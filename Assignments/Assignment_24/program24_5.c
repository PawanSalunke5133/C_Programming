#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : StrRevX
//  Description   : Reverses a string in place using two pointers
//  Input         : Character Pointer (String)
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 21/11/2026
//
////////////////////////////////////////////////////////////////////////////////

void StrRevX(char *str)
{
    char *pStart = NULL;
    char *pEnd = NULL;
    char cTemp = '\0';

    if(NULL == str)
    {
        return;
    }

    pStart = str;
    pEnd = str;

    while(*pEnd != '\0')
    {
        pEnd++;
    }
    pEnd--;

    while(pStart < pEnd)
    {
        cTemp = *pStart;
        *pStart = *pEnd;
        *pEnd = cTemp;

        pStart++;
        pEnd--;
    }
}


int main()
{
    char arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s", arr);

    StrRevX(arr);

    printf("Modified string is : %s\n", arr);

    return EXIT_SUCCESS;
}