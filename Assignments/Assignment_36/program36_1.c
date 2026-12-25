#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SearchFirstOcc
//  Description   : Searches for the first occurrence of a value in a linked list
//  Input         : Pointer to the head of the list and the value to search for
//  Output        : Position of the first occurrence (1-based) or -1 if not found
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
int SearchFirstOcc(PNODE head, int iNO)
{
    int iPos = 0;

    iPos =1;
    while(head != NULL)
    {
        if((head)->data == iNO)
        {
            return iPos;
        }
        iPos++;
        head = head->next;
    }
    return -1;
}
int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 70);
    InsertFirst(&first, 60);
    InsertFirst(&first, 50);
    InsertFirst(&first, 40);
    InsertFirst(&first, 30);
    InsertFirst(&first, 20);
    InsertFirst(&first, 10);

    iRet = SearchFirstOcc(first, 30);
    printf("Position of first occurrence : %d\n", iRet);
    
    return EXIT_SUCCESS;
}