#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt ++;

        Display(iNo);
    }
}
int main()
{
    int iNo = 0;

    printf("Enter the Number : \n");
    scanf("%d",&iNo);

    Display(iNo);

    return EXIT_SUCCESS;
}