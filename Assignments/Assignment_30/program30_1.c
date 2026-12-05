#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Check
//  Description   : Checks if a given number is present in an array of N integers
//  Input         : Integer array (int *), Integer size (int), Integer number to search (int)
//  Output        : Boolean value (bool), TRUE if found, FALSE otherwise
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 04/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
#define TRUE 1
#define FALSE 0 

typedef int bool;

bool Check(int Arr[], int iLength, int No)
{
    int iCnt = 0;
    bool bFlag = FALSE;
    for(iCnt=0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] == No)
        {
            bFlag = TRUE;
            break;
        }
        
    }
    
    return bFlag;
}
int main()
{
    int iSize=0, iCnt=0, iValue=0;
    int *p = NULL;
    bool bRet = FALSE;
    
    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    printf("Enter the Number\n");
    scanf("%d",&iValue);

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

    bRet = Check(p, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is not present");
    }

    free(p);

    return EXIT_SUCCESS;
}