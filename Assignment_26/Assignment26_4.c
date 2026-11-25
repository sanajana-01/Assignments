#include<stdio.h>
#include<stdlib.h>
typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if (ch == '!' || ch == '@' || ch == '#' || ch == '$' || ch == '%' || ch == '^' || ch == '$'|| ch == '*')
    {
        return true;
    }
    return false;
}
int main ()
{
    char ch = '\0';
    bool bRet = false;

    printf("Enter the character : \n");
    scanf("%c",&ch);

    bRet = ChkSpecial(ch);
    if (bRet == true)
    {
        printf("It is a Special Character");
    }
    else
    {
        printf("It is not a Special Character");
    }
    return EXIT_SUCCESS;
}