#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
    int iTemp=0;
    int *Start = NULL, *End = NULL;      

    Start=Arr;
    End= &(Arr[iLength -1]);

    while(Start<End)
    {
        iTemp = *Start;        
        *Start = *End;      
        *End = iTemp;           
                                 
        Start++;
        End--;
    
    }
}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet=0;
   

    printf("Enter Number of Elelments:\n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr) 
    {
        printf("Error : Unable to Allocate the Memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements:\n");
    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
   
    Reverse(ptr, iSize);

    printf("Array After Updation:\n");
    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}