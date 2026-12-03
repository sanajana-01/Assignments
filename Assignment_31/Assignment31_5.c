#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

BOOL DigitsSum(int arr[], int ilength)
{
    int iCnt = 0, iSum = 0, iDigit = 0;
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        iSum = 0;
        while( arr[iCnt] != 0)
        {
            iDigit = arr[iCnt] % 10;
            arr[iCnt] = arr[iCnt] / 10;
            iSum = iSum + iDigit;
        }
        printf("%d\t", iSum);
    }
    return iSum;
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

    DigitsSum(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;

}