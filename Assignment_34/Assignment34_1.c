#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{

    if(iNo >= 1)
    {
        printf("%d\t*\t",iNo);
        iNo --;

        Display(iNo);
    }
}
int main()
{
    static int iNo = 0;

    printf("Enter the number : \n");
    scanf("%d",&iNo);

    Display(iNo);

    return EXIT_SUCCESS;
}