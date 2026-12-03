#include<stdio.h>
#include<stdlib.h>

int Check(int arr[], int ilength, int iNo)
{
    int iCnt = 0;
    for(iCnt = ilength; iCnt >= 0; iCnt--)
    {
        if(arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }
    return -1;
}
int main()
{
    int iCnt = 0, iSize = 0, *ptr = NULL, iNo = 0, iRet = 0;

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

    iRet = Check(ptr, iSize, iNo);

    if(iRet == -1)
    {
        printf("There is a no such number");
    }
    else
    {
        printf("Last occurence of the number is : %d",iRet);
    }

    free(ptr);

    return EXIT_SUCCESS;
}