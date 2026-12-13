#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt=0;  // ststic storage class aahe in c 

    printf("Jay Ganesh...%d\n",iCnt);
    iCnt++;
    
    Display(); //  Recursion call 
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}
                                                // filename.txt 
/// o/p : output redirect sathi :- .\Myexe.exe > output.txt