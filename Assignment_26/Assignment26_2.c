#include <stdio.h>
#include<stdlib.h>

void DisplayASSCI(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("%c", ch);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("%c", ch);
    }
    else 
    {
        printf("%c",ch);
    }
}
int main()
{
    char ch = '\0';
    bool bRet = false;

    printf("Enter the character :\n");
    scanf("%c",&ch);

    DisplayASSCI(ch);
    
    return EXIT_SUCCESS;
}