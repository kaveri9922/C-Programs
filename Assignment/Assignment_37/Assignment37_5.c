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

int SumDigit(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0;
    int iSum = 0;

    while (temp != NULL)
    {
        iNo = temp->data;
        if (iNo < 0)
        {
            iNo = -iNo; 
        }

        iSum = 0;
        while (iNo != 0)
        {
            iSum += iNo % 10;
            iNo /= 10;
        }

        printf("%d\t", iSum);
        temp = temp->next;
    }
    printf("\n");

    return 0;
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 640);
    InsertFirst(&head, 240);
    InsertFirst(&head, 20);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    SumDigit(head);

    return EXIT_SUCCESS;
}