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

void DisplayLarge(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0;
    int iDigit = 0;
    int iMax = 0;

    while (temp != NULL)
    {
        iNo = temp->data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iMax = 0;
        while (iNo != 0)
        {
            iDigit = iNo % 10;
            if (iDigit > iMax)
            {
                iMax = iDigit;
                if (iMax == 9)
                {
                    break;
                }
            }
            iNo = iNo / 10;
        }

        printf("%d\t", iMax);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 419);
    InsertFirst(&head, 532);
    InsertFirst(&head, 250);
    InsertFirst(&head, 11);

    DisplayLarge(head);

    return EXIT_SUCCESS;
}