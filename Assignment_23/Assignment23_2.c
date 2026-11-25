#include<stdio.h>
#include<stdlib.h>
void Struprx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        printf("%c",*str);
        str++;
    }
}
int main()
{
    char arr[30] = {"\0"};

    printf("Enter the string : \n");
    scanf("%[^'\n']s",arr);

    Struprx(arr);

    return EXIT_SUCCESS;
}