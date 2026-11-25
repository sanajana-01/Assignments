#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;


BOOL ChkDigit (char ch)
{
    if(ch >= 'a' && ch <= 'z')
    {
        return 1;
    }
    return 0;
}
int main()
{
    char ch = '\0';
    bool bRet = false;

    printf("Enter the character :\n");
    scanf("%c",&ch);

    bRet = ChkDigit(ch);
    if(bRet == true)
    {
        printf("It is a Small Character");
    }
    else
    {
        printf("It is not a Small Character");
    }
    
    return EXIT_SUCCESS;
}