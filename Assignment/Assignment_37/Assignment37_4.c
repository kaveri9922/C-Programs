#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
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

int SecMaximum(PNODE Head)
{
    int iMax1 = INT_MIN;
    int iMax2 = INT_MIN;
    PNODE temp = Head;

    if (Head == NULL)
    {
        return INT_MIN;
    }

    while (temp != NULL)
    {
        if (temp->data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = temp->data;
        }
        else if (temp->data > iMax2 && temp->data != iMax1)
        {
            iMax2 = temp->data;
        }

        temp = temp->next;
    }

    return iMax2;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    iRet = SecMaximum(head);
    if (iRet == INT_MIN)
    {
        printf("No second maximum element found.\n");
    }
    else
    {
        printf("Second maximum element is : %d\n", iRet);
    }

    return EXIT_SUCCESS;
}