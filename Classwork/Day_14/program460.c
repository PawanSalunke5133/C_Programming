#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1; // issue resolved due to static storage class 
   
    if(iCnt<=3)
    {
        printf("Jay Ganesh\n");
        iCnt++ ;

        Display(); // recursive call 
    }  
}
int main()
{
    Display();

    printf("End of Main\n");

    return EXIT_SUCCESS;
}