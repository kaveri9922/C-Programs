#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    if (newn == NULL)
    {
        return;
    }

    newn->data = iNo;
    newn->next = NULL;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void DisplayProduct(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0;
    int iDigit = 0;
    int iMult = 0;

    while (temp != NULL)
    {
        iNo = temp->data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iMult = 1;
        while (iNo != 0)
        {
            iDigit = iNo % 10;
            if (iDigit != 0)
            {
                iMult *= iDigit;
            }
            iNo = iNo / 10;
        }

        printf("%d\t", iMult);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    DisplayProduct(head);

    return EXIT_SUCCESS;
}