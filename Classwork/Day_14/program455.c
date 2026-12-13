#include<stdio.h>
#include<stdlib.h>

//Iteration using while loop
void Display()
{
    printf("Jay Ganesh...\n");
    Display();
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}