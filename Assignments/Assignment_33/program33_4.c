#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays a pattern of characters in Capital letters
//  Input         : Integer
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 12/12/2026
//
/////////////////////////////////////////////////////////////////////////
void Display(int iNo)
{
    static char iCnt = 'A';
    if (iCnt<('A'+iNo))
    {
        printf("%c\t", iCnt);
        iCnt++;
        Display(iNo);
    }
    
}
int main()
{

    int iValue = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}