#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Inserts node at beginning of linked list
//  Input         : PPNODE, Integer
//  Output        : None
//  Author        : Pawan Parmeshwar Salunke
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->Next = NULL;
    newn->Data = iNo;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iProd = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iProd = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            // Ignore zero digits in product calculation
            if(iDigit != 0)
            {
                iProd = iProd * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iProd);
        Head = Head->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayProduct(First);

    return EXIT_SUCCESS;
}