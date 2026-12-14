#include<stdio.h>
#include<stdlib.h>

int Display(int no)
{
    static int i = 1, iRet = 1;

    while(no >= i)
    {
        iRet = iRet * i;
        i++;

        Display(no);
    }
    return iRet;
}
int main()
{
    int iNo = 0, iRet = 0;

    printf("Enter the Number :\n");
    scanf("%d",&iNo);

    iRet = Display(iNo);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}