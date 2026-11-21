#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : strlwrx
//  Description   : Converts all uppercase characters in a string to lowercase
//  Input         : Character Pointer (String)
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 21/11/2026
//
////////////////////////////////////////////////////////////////////////////////

void strlwrx(char *str)
{
    
    if(NULL == str)
    {
        return;
    }

  
    while(*str != '\0')
    {
     
        if((*str >= 'A') && (*str <= 'Z'))
        {
            *str = *str + 32;
        }
        str++;
    }
}

int main()
{
    char arr[20] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s", arr);

    strlwrx(arr);

    printf("Modified string is : %s\n", arr);

    return EXIT_SUCCESS;
}