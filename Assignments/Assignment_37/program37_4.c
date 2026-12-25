#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SecMaximum
//  Description   : Finds the second maximum number in a linked list
//  Input         : Pointer to the head of the list
//  Output        : Second maximum number found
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
int SecMaximum(PNODE head)
{
    int iMax = 0;
    int iSecMax = 0;

    while(head != NULL)
    {
        if(head->data > iMax)
        {
            iSecMax = iMax;
            iMax = head->data;
        }
        else if(head->data > iSecMax && head->data < iMax)
        {
            iSecMax = head->data;
        }
        head = head->next;
    }
    return iSecMax;
}
int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);


    iRet = SecMaximum(first);
    printf("Second Maximum : %d\n", iRet);
    
    return EXIT_SUCCESS;
}