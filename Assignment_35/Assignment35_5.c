#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
    static int iDigit = 0, iRev = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = iRev * 10 + iDigit;
        iNo = iNo / 10;

        Display(iNo);
    }
    return iRev;
}
int main()
{
    int iNo = 0, iRet = 0;

    printf("Enter Number :\n");
    scanf("%d",&iNo);
    
    iRet = Display(iNo);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}