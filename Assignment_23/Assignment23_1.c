#include<stdio.h>
#include<stdlib.h>

void Strlwrx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32; 
        }
        printf("%c",*str);
        str++;
    }
}

int main()
{
    char Arr[20] = "{'\0'}";
    
    printf("Enter the String :\n");
    scanf("%[^\n]s",Arr);

    Strlwrx(Arr);        

    return EXIT_SUCCESS;
}