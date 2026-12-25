#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Minimum
//  Description   : Searches for the minimum value in a linked list
//  Input         : Pointer to the head of the list
//  Output        : Minimum value in the list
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
int Minimum(PNODE head)
{
    int iMin = head->data ;

    while(head != NULL)
    {
        if(head->data < iMin)
        {
            iMin = head->data;
        }
        head = head->next;
    }
    return iMin;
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

    iRet = Minimum(first);
    printf("Minimum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}