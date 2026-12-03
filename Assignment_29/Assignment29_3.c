#include<stdio.h>
#include<stdlib.h>

bool Display(int arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] == 11)
        {
            return true;
        }   
    }
    return false;
}

int main()
{
    int iCnt = 0,iSize = 0;
    int *ptr = NULL;
    bool bRet = false;
    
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

    bRet = Display(ptr , iSize);
    if(bRet == true)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }
    
    //Deallocate or free the memory
    free(ptr);

    return EXIT_SUCCESS;
}