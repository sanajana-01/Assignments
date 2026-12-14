#include<stdio.h>
#include<stdlib.h>

int Product(int no)
{
    static int iDigit = 0, iMul = 1;

    if(no != 0)
    {
        iDigit = no % 10;
        iMul = iMul * iDigit;
        no = no / 10;

        Product(no);
    }

    return iMul;
}
int main()
{
    int no = 0, iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&no);

    iRet = Product(no);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}