#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first , int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE) malloc (sizeof(NODE));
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

int SearchMin(PNODE first)
{
    int min = 0;
    min = first -> data;
    
    while(first != NULL)
    {
        printf("| %d | -> ", first -> data);
        if (min > first -> data)
        {
            min = first -> data;
        }
    
        first = first -> next;
    }
    printf("NULL\n");
    return min;
}
int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 122);
    InsertFirst(&head, 2);
    InsertFirst(&head, 51);
    InsertFirst(&head, 101);
    InsertFirst(&head, 11);

    iRet = SearchMin(head);
    printf("%d",iRet);



    return EXIT_SUCCESS;
}