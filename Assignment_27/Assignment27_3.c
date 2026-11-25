#include<stdlib.h>
#include<stdio.h>

int CntCapital(char ch[])
{
    char *str = NULL; 
    str = &ch[0];
    int iCount = 0, iCount1 = 0;

    while (*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            iCount ++;
        }
        else if(*str >= 'a' && *str <= 'z')
        {
            iCount1 ++;
        }
          
        str++;
    }
    return (iCount1 - iCount);
}
int main()
{
    char ch[] = {'\0'};
    int iRet = 0;

    printf("Enter the String : \n");
    scanf("%[^\n]s", ch);

    iRet = CntCapital(ch);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}