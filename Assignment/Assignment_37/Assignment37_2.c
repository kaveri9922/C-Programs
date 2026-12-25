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

BOOL CheckPrime(int iNo)
{
    int iCnt = 0;
    
    if(iNo <= 1)
    {
        return FALSE;
    }

    for(iCnt = 2; iCnt <= iNo/2; iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            break;
        }
    }

    if(iCnt > iNo/2)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void DisplayPrime(PNODE first)
{
    PNODE temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        if(CheckPrime(temp->data) == TRUE)
        {
            printf("%d\t",temp->data);
        }

        temp = temp->next;
    }   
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

    DisplayPrime(head);

    return EXIT_SUCCESS;

}
