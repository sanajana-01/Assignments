#include<stdio.h>
#include<stdlib.h>

void Range(int arr[], int ilength, int iStart, int iEnd)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] > iStart && arr[iCnt] < iEnd)
        {
            printf("%d\t",arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iStart = 0, iEnd = 0, *ptr = NULL, iCnt = 0;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(sizeof(int) * iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter the starting point : \n");
    scanf("%d",&iStart);
    
    printf("Enter the ending point : \n");
    scanf("%d",&iEnd);

    printf("Enter the %d elements : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Range(ptr, iSize, iStart, iEnd);

    free(ptr);

    return EXIT_SUCCESS;

}