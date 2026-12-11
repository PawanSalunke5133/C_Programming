#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt =0;

    printf("Enter Number of Elelments:\n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr) // Issue Resolved
    {
        printf("Error : Unable to Allocate the Memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements:\n");
    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    //Function call

    free(ptr);

    return EXIT_SUCCESS;
}