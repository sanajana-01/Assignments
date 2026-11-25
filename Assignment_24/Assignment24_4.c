#include<stdio.h>
#include<stdlib.h>

int LastChar(char Arr[],char ch)
{
    int iCount = -1, iCnt = 0, iLch = 0;
    char *str = &Arr[0],*end;
    while(*str != '\0')
    {
        iCount ++;
        str ++;
    }

    end = &Arr[iCount];
    str = &Arr[0];

    while(str <= end)
    {
        if(*end == ch)
        {
            break;
        }
        iCnt ++;
        end --;   
    }
    iLch = iCount - (iCnt);
    return iLch;
}
int main()
{
    char ch = '\0',Arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter the character : \n");
    scanf(" %c",&ch);

    iRet = LastChar(Arr,ch);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}        