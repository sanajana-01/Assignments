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

void DisplayPrime(PNODE first)
{
    int iValue = 0;
    int iCnt = 0, iCounter = 0;

    while(first != NULL)
    {
        iValue = first -> data;
        iCounter = 0;
        
        for(iCnt = 2; iCnt <= iValue; iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iCounter++;
            }
            if(iCounter > 1)
            {
                break;
            }
        }
        if(iCounter == 1)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 11);
    InsertFirst(&head, 44);
    InsertFirst(&head, 31);
    InsertFirst(&head, 100);
    InsertFirst(&head, 30);
    Display(head);

    DisplayPrime(head);

    return EXIT_SUCCESS;
}