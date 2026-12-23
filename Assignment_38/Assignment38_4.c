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

    newn = (PNODE) malloc(sizeof(NODE));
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

void DisplayMin(PNODE first)
{
    while(first != NULL)
    {
        int iDigit = 0, iMin = first -> data; 
        while(first -> data != 0)
        {
            iDigit = first -> data % 10;
            if(iMin > iDigit)
            {
                iMin = iDigit;
            }
            first -> data = first -> data / 10;
        }
        printf(" | %d | ->",iMin);
        first = first -> next;
    }
}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 132);
    InsertFirst(&head, 230);
    InsertFirst(&head, 595);
    InsertFirst(&head, 877);

    Display(head);
    DisplayMin(head);



    return EXIT_SUCCESS;
}