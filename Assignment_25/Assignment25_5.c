#include <stdio.h>
#include <stdlib.h>

void DisplaySchedule(char ch)
{
    if(ch == 'A' || ch == 'a')
    {
        printf("Your exam at 7 AM");
    }
    else if(ch == 'B' || ch == 'b')
    {
        printf("Your exam at 8:30 AM");
    }
    else if(ch == 'C' || ch == 'c')
    {
        printf("Your exam at 9:20 AM");
    }
    else if(ch == 'D' || ch == 'd')
    {
        printf("Your exam at 10:30 AM");
    }
    else
    {
        printf("INVALID INPUT");
    }
}
int main()
{
    char ch = '\0';
    bool bRet = false;

    printf("Enter the division :\n");
    scanf("%c",&ch);

    DisplaySchedule(ch);
    
    return EXIT_SUCCESS;
}