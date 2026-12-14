#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'a';

    if (ch <= 'e')
    {
        printf("%c\t",ch);
        ch = ch + 1;

        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}