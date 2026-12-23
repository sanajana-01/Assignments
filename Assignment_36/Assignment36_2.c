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

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf(" | %d | -> ", head -> data);
        head = head -> next;
    }
    printf("NULL\n");
}

int SearchLastOcc(PNODE first, int iNo)
{ 
    int iCnt = 0,lastocc = 0;

    while(first != NULL)
    {   
        iCnt ++;

        if(first -> data == iNo)
        {
            lastocc = iCnt;
            first = first -> next;
        }
        else
        {
            first = first -> next;
        }
    }
    return lastocc;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 11);
    InsertFirst(&head, 101);
    InsertFirst(&head, 121);
    InsertFirst(&head, 121);
    InsertFirst(&head, 101);

    Display(head);
    iRet = SearchLastOcc(head, 121);
    printf("Last occurance of the search number is : %d",iRet);

    return EXIT_SUCCESS;
}