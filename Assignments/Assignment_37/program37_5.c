#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SumDigit
//  Description   : Finds the sum of digits of each number in a linked list
//  Input         : Pointer to the head of the list
//  Output        : Sum of digits of the last processed number
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 25/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////
struct  node 
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }

}
int SumDigit(PNODE head)
{
    int iSum = 0;
    int iDigit = 0;
    int iNo = 0;

    while(head != NULL)
    {
        iSum = 0;
        iNo = head->data;
        
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }
        printf("Sum of digits of %d : %d\n", head->data, iSum);
        head = head->next;
    }
    return iSum;
}
int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 640);
    InsertFirst(&first, 240);
    InsertFirst(&first, 20);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);


    iRet = SumDigit(first);
    

    return EXIT_SUCCESS;
}