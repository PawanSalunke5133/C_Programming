#include<stdio.h>
#include<stdlib.h>

int main()
{

    float Arr[4]={0.0f};
    int iCnt = 0;

    printf("Enter The Elements of Array :\n");

    for(iCnt=0; iCnt<4; iCnt++)
    {
     scanf("%f", &Arr[iCnt]);
    }

    printf("Elements of The Array Are :\n");

    for(iCnt=0; iCnt<4; iCnt++)
    {
        printf("%f\n",Arr[iCnt]);
    }

    return EXIT_SUCCESS;
}