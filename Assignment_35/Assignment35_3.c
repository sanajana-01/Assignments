#include<stdio.h>
#include<stdlib.h>

int Small(char *ch)
{
    static int iCount = 0; 
    
    if(*ch != '\0')
    {
        if(*ch >= 'a' && *ch <= 'z')
        {
            iCount++;
        }
        ch ++;
        Small (ch);
    }
    return iCount;
}
int main()
{
    char ch[10] = {'\0'};
    int iRet = 0;

    printf("Enter the Word : \n");
    scanf("%[^'\n']s", &ch);

    iRet = Small(ch);
    printf("%d",iRet);
}