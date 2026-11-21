#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Description   : Displays a string in reverse order without modifying original array
//  Input         : Character Pointer (String)
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 21/11/2026
//
////////////////////////////////////////////////////////////////////////////////

void Reverse(char *str)
{
    char *pEnd = NULL;

    if(NULL == str)
    {
        return;
    }

    pEnd = str;

    while(*pEnd != '\0')
    {
        pEnd++;
    }
    pEnd--;

    while(pEnd >= str)
    {
        printf("%c", *pEnd);
        pEnd--;
    }
    printf("\n");
}
int main()
{
    char arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s", arr);

    Reverse(arr);

    return EXIT_SUCCESS;
}