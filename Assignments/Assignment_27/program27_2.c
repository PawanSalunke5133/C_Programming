#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountSmall
//  Description   : Counts total lowercase alphabet characters in a string
//  Input         : Character Pointer (String)
//  Output        : Integer (Count of small letters)
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 21/11/2026
//
////////////////////////////////////////////////////////////////////////////////

int CountSmall(char *str)
{
    int iCnt = 0;

    if(NULL == str)
    {
        return -1;
    }

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;
}


int main()
{
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^\n]s", arr);

    iRet = CountSmall(arr);

    printf("Number of small characters : %d\n", iRet);

    return EXIT_SUCCESS;
}