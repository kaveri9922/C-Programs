#include<stdio.h>
#include<stdlib.h>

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

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

int AdditionEven(PNODE first)
{
    PNODE temp = NULL;
    int iSum = 0;

    temp = first;

    while(temp != NULL)
    {
        if((temp->data % 2) == 0)
        {
            iSum = iSum + temp->data;
        }

        temp = temp->next;
    } 
    
    return iSum;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,6);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    iRet = AdditionEven(head);
    printf("Addition of even numbers is : %d\n",iRet);

    return EXIT_SUCCESS;
}
