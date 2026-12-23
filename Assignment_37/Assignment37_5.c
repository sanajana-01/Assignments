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
        printf("| %d |-> ", first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

void DisplayEven(PNODE first)
{
    while(first != NULL)
    {   
        int iDigit = 0, iSum = 0;
        while((first -> data) != 0)
        {
            iDigit = (first -> data) % 10;
            iSum = iSum + iDigit;
            first -> data = first -> data / 10;
        }
        printf("| %d | -> ",iSum);
        first = first -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 12);
    InsertFirst(&head, 42);
    InsertFirst(&head, 37);
    InsertFirst(&head, 18);
    InsertFirst(&head, 35);
    Display(head);

    DisplayEven(head);

    return EXIT_SUCCESS;
}