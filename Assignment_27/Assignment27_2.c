#include<stdlib.h>
#include<stdio.h>

int CntSmall(char ch[])
{
    char *str = NULL; 
    str = &ch[0];
    int iCount = 0;

    while (*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount ++;
        }
        str++;
    }
    return iCount;
}
int main()
{
    char ch[] = {'\0'};
    int iRet = 0;

    printf("Enter the String : \n");
    scanf("%[^\n]s", ch);

    iRet = CntSmall(ch);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}