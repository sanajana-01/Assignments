#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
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

int SearchFirstOcc(PNODE first, int no)
{
    int iCnt = 0;
    while(first != NULL)
    {
        if((first -> data) != no)
        {
            iCnt ++;
            first = first -> next;
        }  
        else
        {
            break; 
        }
    }
    return iCnt + 1;
}

int main()
{
    PNODE head = NULL;
    int n = 0, i = 0, arr[20], iSearch = 0, iRet = 0, no = 0;

    printf("Enter the number of nodes : \n");
    scanf("%d",&n);

    printf("Enter the values for Node as data : \n");

    i = 0;
    while(i < n)
    {
        scanf("%d", &arr[i]);
        no = arr[i];

        InsertFirst(&head, no);

        i++;
    }

    Display(head);

    printf("Enter the number to find its firstOcc : ");
    scanf("%d", &iSearch);

    iRet = SearchFirstOcc(head, iSearch);
    printf("firstOcc : %d", iRet);

    return EXIT_SUCCESS;
}