#include<stdio.h>
#include<stdlib.h>

int Frequency(int arr[], int ilength)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] == 11)
        {
            iCount++;
        }
    }
    return iCount;
} 
int main()
{
    int iCnt = 0,iSize = 0, *ptr = NULL, iRet = 0;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);
    
    ptr = (int *)malloc(sizeof(int) * iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter the number : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Frequency(ptr, iSize);
    printf("%d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}