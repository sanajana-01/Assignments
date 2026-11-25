#include<stdio.h>
#include<stdlib.h>
void DisAlpha(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
    {
        while(ch <= 'Z')
        {
            printf("%c\t",ch);
            ch ++;
        }
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        while(ch <= 'z')
        {
            printf("%c\t",ch);
            ch ++;
        }
    }
}
int main()
{
    char ch = '\0';
    
    printf("Enter the character : \n");
    scanf("%c", &ch);

    DisAlpha(ch);

    return EXIT_SUCCESS;
}