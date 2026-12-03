#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int arr[], int ilength, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] == iNo)
        {
            return 1;
        }
    }
    return false;
}
int main()
{
    int iCnt = 0, iSize = 0, *ptr = NULL, iNo = 0;
    bool bRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter number to search : \n");
    scanf("%d",&iNo);

    ptr = (int *)malloc(sizeof(int) * iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate memory \n");
        return -1;
    }

    printf("Enter %d elements : \n", iSize);

    for(iCnt = 0;iCnt < iSize;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = Check(ptr, iSize, iNo);

    if(bRet == 1)
    {
        printf("TRUE");
    }
    else
    {
        printf("FALSE");
    }

    free(ptr);
    return EXIT_SUCCESS;
}