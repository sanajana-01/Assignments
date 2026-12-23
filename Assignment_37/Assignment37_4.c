#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("|%d|-> ", first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int DisplaySecmax(PNODE first)
{
    int max = 0, secmax = 0;
    // max = first -> data;
    while(first != NULL)
    {
        if((first -> data) > max)
        {
            secmax = max;
            max = first -> data;
        }
        else if(secmax < first -> data)
        {
            secmax = first -> data;
        }
    }
    return secmax;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 11);
    InsertFirst(&head, 21);
    InsertFirst(&head, 51);
    InsertFirst(&head, 111);
    InsertFirst(&head, 101);
    Display(head);

    iRet = DisplaySecmax(head);
    printf(" Second maximum is : %d", iRet);

    return EXIT_SUCCESS;
}