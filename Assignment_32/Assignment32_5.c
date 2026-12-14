#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'e';

    if(ch >= 'a')
    {
        printf("%c\t", ch);
        ch --;

        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}