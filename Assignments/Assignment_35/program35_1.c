#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : WhiteSpace
//  Description   : Counts the number of white spaces in a string using recursion
//  Input         : Character pointer
//  Output        : Integer
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 15/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%49[^\n]",arr);

    iRet = WhiteSpace(arr);

    printf("White Spaces : %d\n",iRet);

    return EXIT_SUCCESS;
}