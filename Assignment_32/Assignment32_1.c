#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 0;

    if(iCnt < iNo)
    {
        printf("*\t");

        iCnt ++;

        Display(iNo);
    }
}

int main()
{

    Display(5);

    return EXIT_SUCCESS;
}