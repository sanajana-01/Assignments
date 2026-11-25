#include<stdio.h>
#include<stdlib.h>
void Reverse(char arr[])
{
    char *str = &arr[0],*end;
    int icount = 0; 
    while(*str != '\0')
    {
        icount ++;
        str ++;
    }
    end = &arr[icount];
    str = &arr[0];

    while (end >= str)
    {
        printf("%c",*end);
        end --;
    }
}
int main()
{
    char str[] = {'\0'};

    printf("Enter the string : \n");
    scanf("%[^\n]s",str);

    Reverse(str);

    return EXIT_SUCCESS;
}