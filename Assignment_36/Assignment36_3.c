#include <stdio.h>
#include <stdlib.h>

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

int DisplaySum(PNODE first)
{
    int iSum = 0;

    while (first != NULL)
    {
        iSum = iSum + first -> data;
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
    return iSum;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 11);
    InsertFirst(&head, 21);
    InsertFirst(&head, 51);
    InsertFirst(&head, 101);
    InsertFirst(&head, 111);

    iRet = DisplaySum(head);
    printf("Addition is : %d", iRet);

    


    return EXIT_SUCCESS;
}