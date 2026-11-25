#include<stdlib.h>
#include<stdio.h>

bool CntCapital(char ch[])
{
    char *str = NULL; 
    str = &ch[0];

    while (*str != '\0')
    {
        if(*str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U'
        || *str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u')
        {
            return true;
        }
        str++;
    }
    return false;
}
int main()
{
    char ch[] = {'\0'};
    bool bRet = 0;

    printf("Enter the String : \n");
    scanf("%[^\n]s", ch);

    bRet = CntCapital(ch);
    if(bRet == true)
    {
        printf("It contains vowel");
    }
    else
    {
        printf("there is no vowel");
    }
    
    return EXIT_SUCCESS;
}