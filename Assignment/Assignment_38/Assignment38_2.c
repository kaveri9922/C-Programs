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

void DisplayPallindrome(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0;
    int iOriginal = 0;
    int iRev = 0;

    while (temp != NULL)
    {
        iOriginal = temp->data;
        iNo = iOriginal;
        iRev = 0;

        if (iNo >= 0)
        {
            while (iNo != 0)
            {
                iRev = (iRev * 10) + (iNo % 10);
                iNo = iNo / 10;
            }

            if (iRev == iOriginal)
            {
                printf("%d\t", iOriginal);
            }
        }

        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 414);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    DisplayPallindrome(head);

    return EXIT_SUCCESS;
}