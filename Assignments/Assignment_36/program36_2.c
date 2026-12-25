#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SearchLastOcc
//  Description   : Searches for the last occurrence of a value in a linked list
//  Input         : Pointer to the head of the list and the value to search for
//  Output        : Position of the last occurrence (1-based) or -1 if not found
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
int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 0;
    int iLastPos = -1;

    iPos = 1;

    while(Head != NULL)
    {
        if(Head->data == no)
        {
            iLastPos = iPos;
        }

        iPos++;
        Head = Head->next;
    }

    return iLastPos;
}

int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 70);
    InsertFirst(&first, 30);
    InsertFirst(&first, 50);
    InsertFirst(&first, 40);
    InsertFirst(&first, 30);
    InsertFirst(&first, 20);
    InsertFirst(&first, 10);

    iRet = SearchLastOcc(first, 30);
    printf("Position of last occurrence : %d\n", iRet);
    
    return EXIT_SUCCESS;
}