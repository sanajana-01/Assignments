#include<stdio.h>
#include<stdlib.h>

int FirstChar(char *str,char ch)
{
    int iCount = -1, i = 0;
    while(*str != ch)
    {
        iCount++;
        if (*str == '\0') 
        {
            return -1;
        }   
        str ++; 
    }
    return iCount+1;
}
int main()
{
    char ch = '\0',Arr[20] = {'\0'};
    int iret = 0;

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter the character : \n");
    scanf(" %c",&ch);

    iret = FirstChar(Arr,ch);
    printf("%d",iret);
    
    return EXIT_SUCCESS;
}        