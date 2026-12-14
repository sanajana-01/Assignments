#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{

    if(ch <= 'e')
    {
        printf("%c\t",ch);
        ch ++;

        Display(ch);
    }
}
int main()
{
    static char ch = '\0';

    printf("Enter the char : \n");
    scanf("%c",&ch);

    Display(ch);

    return EXIT_SUCCESS;
}