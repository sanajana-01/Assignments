#include<stdio.h>
#include<stdlib.h>

int Frequency(int arr[], int ilength, int iNo)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        if(arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}
int main()
{
    int iSize = 0, *ptr = NULL, iCnt = 0, iNo = 0, iRet = 0;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(sizeof(int) * iSize);

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the number to search :\n");
    scanf("%d",&iNo);

    iRet = Frequency(ptr,iSize,iNo);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}