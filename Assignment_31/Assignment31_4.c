#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

void Digits (int arr[], int ilength)
{
    int iCnt = 0, iMin = 0;
    for(iCnt = 0, iMin = arr[iCnt]; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] > 99)
        {
            printf("%d\t", arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, *ptr = NULL, iCnt = 0, iRet = 0;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc (sizeof(int) * iSize);

    printf("Enter the %d elements : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Digits (ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;

}