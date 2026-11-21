#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : struprx
//  Description   : Converts all lowercase characters in a string to uppercase
//  Input         : Character Pointer (String)
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 21/11/2026
//
////////////////////////////////////////////////////////////////////////////////

void struprx(char *str)
{
    // Filter to handle NULL pointer
    if(NULL == str)
    {
        return;
    }

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            *str = *str - 32;
        }
        str++;
    }
}

int main()
{
    char arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s", arr);

    struprx(arr);

    printf("Modified string is : %s\n", arr);

    return EXIT_SUCCESS;
}