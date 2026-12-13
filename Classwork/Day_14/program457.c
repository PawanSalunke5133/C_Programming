#include<stdio.h>
#include<stdlib.h>

void Display()
{
    auto int iCnt=0; //// auto storage class aahe in c 

    printf("Jay Ganesh...%d\n",iCnt);
    iCnt++;

    Display();
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}