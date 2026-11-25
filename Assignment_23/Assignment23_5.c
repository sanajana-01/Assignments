#include<stdio.h>
#include<stdlib.h>
int DisplayDigit(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount ++;
        }
        str++;
    }
    return iCount;
}
int main()
{
    char Arr[30] = {"\0"};
    int cnt = 0;

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    cnt = DisplayDigit(Arr);
    printf("%d",cnt);

    return EXIT_SUCCESS;
}