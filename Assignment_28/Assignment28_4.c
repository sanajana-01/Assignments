#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] % 5 == 0 && arr[iCnt] % 3 == 0)
        {
            printf("%d\t",arr[iCnt]);
        }
    }
}

int main()
{
    int iCnt = 0,iSize = 0;
    int *ptr = NULL;
    
    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);
    
    //Allocate the memory
    ptr = (int *)malloc(sizeof (int ) * iSize);

    if (ptr == NULL)
    {
        printf("Unable to allocate the memory .");
        return -1;
    }

    //Use the memory
    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display(ptr , iSize);

    //Deallocate or free the memory
    free(ptr);

    return EXIT_SUCCESS;
}