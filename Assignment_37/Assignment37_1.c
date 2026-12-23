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

void DisplayPerfect(PNODE first)
{
    int iValue = 0;
    int iCnt = 0, iSum = 0;

    while(first != NULL)
    {
        iValue = first -> data;
        iSum = 0;

        for(iCnt = 1; iCnt <= (iValue/2); iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(iSum == iValue)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 28);
    InsertFirst(&head, 21);
    InsertFirst(&head, 6);
    InsertFirst(&head, 101);
    InsertFirst(&head, 111);
    Display(head);

    DisplayPerfect(head);

}