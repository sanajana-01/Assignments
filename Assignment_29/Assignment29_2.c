#include<stdio.h>
#include<stdlib.h>

int CountEven(int arr[], int iLength)
{
    int iCnt = 0,EvenCount = 0, OodCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] % 2 == 0)
        {
            EvenCount++;
        }
        else
        {
            OodCount++;
        }
    }
    return (EvenCount - OodCount);
}

int main()
{
    int iCnt = 0, iSize = 0, iRet = 0;
    int *ptr = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof (int) * iSize);

    if (ptr == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = CountEven(ptr , iSize);

    printf("%d",iRet);



    return EXIT_SUCCESS;
}