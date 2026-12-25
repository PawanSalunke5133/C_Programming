#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Maximum
//  Description   : Searches for the maximum value in a linked list
//  Input         : Pointer to the head of the list
//  Output        : Maximum value in the list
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
int Maximum(PNODE head)
{
    int iMax = 0;

    while(head != NULL)
    {
        if(head->data > iMax)
        {
            iMax = head->data;
        }
        head = head->next;
    }
    return iMax;
}

int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    iRet = Maximum(first);
    printf("Maximum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}