#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Chkchar(char *str,char ch)
{
    while(*str != '\0')
    {
        if(*str == ch)
        {
            return 1;
        }
        str ++;
    }
    return 0;
}
int main()
{
    char ch = '\0',Arr[20] = {'\0'};
    bool bret = false;

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter the character : \n");
    scanf(" %c",&ch);

    bret = Chkchar(Arr,ch);
    if (bret == true)
    {
        printf("Character Found");
    }
    else
    {
        printf("Character Not Found");
    }

    return EXIT_SUCCESS;
}        