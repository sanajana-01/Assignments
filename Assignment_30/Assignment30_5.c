#include<stdio.h>
#include<stdlib.h>

int Product(int arr[], int ilength)
{
    int iCnt = 0, iMul = 1;
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] % 2 != 0)
        {
            iMul = iMul * arr[iCnt];
        }
    }
    return iMul;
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

    iRet = Product(ptr, iSize);
    printf("Product of ood elements is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;

}