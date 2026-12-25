#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Addition
//  Description   : Calculates the sum of all nodes in a linked list
//  Input         : Pointer to the head of the list
//  Output        : Sum of all node values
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
int Addition(PNODE head)
{
    int iSum = 0;

    while(head != NULL)
    {
        iSum = iSum + head->data;
        head = head->next;
    }
    return iSum;
}

int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 40);
    InsertFirst(&first, 30);
    InsertFirst(&first, 20);
    InsertFirst(&first, 10);

    iRet = Addition(first);
    printf("Sum of all nodes is : %d\n", iRet);
    
    return EXIT_SUCCESS;
}