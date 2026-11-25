#include<stdio.h>
#include<stdlib.h>
void strtooglex(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        else if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        else
        {
            printf("");
        }
        printf("%c",*str);
        str++;
    }
}
int main()
{
    char Arr[30] = {'\0'};

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    strtooglex(Arr);

    return EXIT_SUCCESS;
}