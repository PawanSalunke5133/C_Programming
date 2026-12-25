#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : AdditionEven
//  Description   : Adds all even numbers in a linked list
//  Input         : Pointer to the head of the list
//  Output        : Sum of even numbers found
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
int AdditionEven(PNODE head)
{
    int iSum = 0;

    while(head != NULL)
    {
        if((head)->data % 2 == 0)
        {
            iSum = iSum + (head)->data;
        }
        head = head->next;
    }
    return iSum;
}
int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);


    iRet = AdditionEven(first);
    printf("AdditionEven : %d\n", iRet);
    
    return EXIT_SUCCESS;
}