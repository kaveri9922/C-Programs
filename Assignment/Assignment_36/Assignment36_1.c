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

int SearchFirstOcc(PNODE first, int iNo)
{
    int iPos = 1;
    PNODE temp = NULL;

    temp = first;
    
    while(temp != NULL)
    {
        if(temp->data == iNo)
        {
            return iPos;
        }

        temp = temp->next;
        iPos++;
    }

    return -1;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    iRet = SearchFirstOcc(head,21);
    printf("Element found at position : %d\n",iRet);

    return EXIT_SUCCESS;

}
