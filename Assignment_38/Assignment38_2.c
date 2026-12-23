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

void DisplayRev(PNODE first)
{
    printf("Palindrome integers are : ");
    while(first != NULL)
    {
        int iDigit = 0, iRev = 0, iValue = first -> data; 
        while(first -> data != 0)
        {
            iDigit = first -> data % 10;
            iRev = iRev * 10 + iDigit;
            first -> data = first -> data / 10;
        }
        if(iRev == iValue)
        {
            printf(" | %d | ->",iRev);
        }
        first = first -> next;
    }
}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 11);
    InsertFirst(&head, 21);
    InsertFirst(&head, 51);
    InsertFirst(&head, 101);

    Display(head);
    DisplayRev(head);



    return EXIT_SUCCESS;
}