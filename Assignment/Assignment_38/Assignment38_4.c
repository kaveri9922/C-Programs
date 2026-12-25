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

void DisplaySmall(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0;
    int iDigit = 0;
    int iMin = 0;

    while (temp != NULL)
    {
        iNo = temp->data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        if (iNo == 0)
        {
            iMin = 0;
        }
        else
        {
            iMin = 9;
            while (iNo != 0)
            {
                iDigit = iNo % 10;
                if (iDigit < iMin)
                {
                    iMin = iDigit;
                    if (iMin == 0)
                    {
                        break;
                    }
                }
                iNo = iNo / 10;
            }
        }

        printf("%d\t", iMin);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 415);
    InsertFirst(&head, 532);
    InsertFirst(&head, 250);
    InsertFirst(&head, 11);

    DisplaySmall(head);

    return EXIT_SUCCESS;
}