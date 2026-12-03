#include <stdio.h>
#include <stdlib.h>


int Difference (int arr[],int ilen)
{
    int icnt = 0,ieven = 0,iood = 0;
    for(icnt = 0;icnt < ilen; icnt++)
    {
        if(arr[icnt] % 2 == 0)
        {
            ieven = ieven + arr[icnt];
        }
        else
        {
            iood = iood + arr[icnt];
        }
        
    }
    return (ieven - iood);
}
int main()
{
    int icnt = 0,iSize = 0, *ptr = NULL, iret = 0;
    
    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);
    
    ptr = (int *) malloc (sizeof(int) * iSize);
    
    if(ptr == NULL)
    {
        printf("unable to allocate the memory ");
        return -1;
    }
    
    printf("enter the %d elements :\n",iSize);
    for(icnt = 0; icnt < iSize; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }
    
    iret = Difference (ptr,iSize);
    printf("Difference between even and ood : %d",iret);

    return 0;
}