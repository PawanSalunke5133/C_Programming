#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Accept number from user and display that number of * on screen using recursion
//  Input         : Integer
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 12/12/2026
//
/////////////////////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt = 1;
    if (iCnt<=iNo)
    {
        printf("*\t"); 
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