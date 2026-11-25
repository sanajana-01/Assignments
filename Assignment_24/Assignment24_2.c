#include<stdio.h>
#include<stdlib.h>

int CountChar(char *str,char ch)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCount++;
        }
        str ++;
    }
    return iCount;
}
int main()
{
    char ch = '\0',Arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter the character : \n");
    scanf(" %c",&ch);

    iRet = CountChar(Arr,ch);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}        