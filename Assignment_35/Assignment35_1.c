#include<stdio.h>
#include<stdlib.h>

int Sum(char *ch)
{
    static int iCount = 0; 
    
    if(*ch != '\0')
    {
        if(*ch == ' ')
        {
            iCount++;
        }
        ch ++;
        Sum (ch);
    }
    return iCount;
}
int main()
{
    char ch[10] = {'\0'};
    int iRet = 0;

    printf("Enter the Word : \n");
    scanf("%[^'\n']s", &ch);

    iRet = Sum(ch);
    printf("%d",iRet);
}