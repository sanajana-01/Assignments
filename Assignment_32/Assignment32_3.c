#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    
    if(iNo >= iCnt)
    {
        printf("%d\t",iNo);

        iNo --;
        Display(iNo);
    }
}
int main()
{
    int iNo = 5;
    Display(iNo);

    return EXIT_SUCCESS;
}