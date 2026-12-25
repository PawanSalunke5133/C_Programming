#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayPerfect
//  Description   : Displays all perfect numbers in a linked list
//  Input         : Pointer to the head of the list
//  Output        : Count of perfect numbers found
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
int DisplayPerfect(PNODE head)
{
    int iPos = 0;
    int iCnt = 0;

    while(head != NULL)
    {
        iPos++;
        if((head)->data % 2 == 0)
        {
            printf("Perfect number at position %d is : %d\n",iPos,head->data);
            iCnt++;
        }
        head = head->next;
    }
    return iCnt;
}
int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);


    iRet = DisplayPerfect(first);
    printf("DisplayPerfect: %d\n", iRet);
    
    return EXIT_SUCCESS;
}