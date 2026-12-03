#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Check
//  Description   : Checks if a specific number is present in an array
//  Input         : Integer Pointer (Array), Integer (Length), Integer (Number to search)
//  Output        : Boolean (TRUE if present, FALSE otherwise)
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 3/12/2026
//
//////////////////////////////////////////////////////////////////////
#define TRUE 1
#define FALSE 0 

bool Check(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            break;
        }
    }
    if(iCnt == iLength)
    {
        return FALSE;
    }
    return TRUE;
}
int main()
{
    int iSize=0, iCnt=0;
    bool bRet = FALSE;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p== NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("enter %d elelments\n",iSize);
    for(iCnt=0; iCnt<iSize; iCnt++) 
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);   
    }

    bRet = Check(p, iSize);

    if(bRet == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is absent\n");
    }

    free(p);

    return EXIT_SUCCESS;
}