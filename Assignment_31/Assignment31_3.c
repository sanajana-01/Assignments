#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

BOOL MinMax(int arr[], int ilength)
{
    int iCnt = 0, iMin = 0, iMax = 0;
    for(iCnt = 0, iMin = arr[iCnt], iMax = arr[iCnt]; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] < iMin)
        {
            iMin = arr[iCnt];
        }
        if(arr[iCnt] > iMax)
        {
            iMax = arr[iCnt];
        }
    }
    return (iMax - iMin);
}

int main()
{
    int iSize = 0, *ptr = NULL, iCnt = 0, iRet = 0;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc (sizeof(int) * iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }
    
    printf("Enter the %d elements : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = MinMax(ptr, iSize);
    printf("MinMax Difference is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;

}