#include<stdio.h>
#include<stdlib.h>
void Reverse(char ch[])
{
    char *ptr = &ch[0], *end;
    int icount = -1;

    while (*ptr != '\0')
    {
        icount++;
        ptr++;
    }
    end = &ch[icount];
    ptr = &ch[0];
    
    while(end >= ptr)
    {
        printf("%c",*end);

        end --;
    }
}
int main()
{
    char ch[] = {'\0'};

    printf("Enter the String : \n");
    scanf("%s",ch);

    Reverse(ch);

    return EXIT_SUCCESS;
}