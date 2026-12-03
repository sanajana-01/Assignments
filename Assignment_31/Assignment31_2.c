#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

BOOL Minimum(int arr[], int ilength)
{
    int iCnt = 0, iMin = 0;
    for(iCnt = 0, iMin = arr[iCnt]; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] < iMin)
        {
            iMin = arr[iCnt];
        }
    }
    return iMin;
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

    iRet = Minimum(ptr, iSize);
    printf("Minimum is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;

}