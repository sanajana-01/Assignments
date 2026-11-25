#include<stdlib.h>
#include<stdio.h>

void Display(char ch)
{
    printf("Decimal : %d \nOctal : %o \nHexadecimal : %x", ch ,ch ,ch);
}

int main()
{
    char ch = '\0';
    
    printf("Enter the character : \n");
    scanf("%c", &ch);

    Display(ch);

    return EXIT_SUCCESS;
}