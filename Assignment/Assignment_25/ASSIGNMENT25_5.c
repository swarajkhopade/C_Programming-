#include<stdio.h>
#include<stdlib.h>

void displaySchedule(char chDIV)
{
    if(chDIV ==  'A' || chDIV == 'a')
    {
        printf("your exam at 7 AM\n");
    }
    else if(chDIV ==  'B' || chDIV == 'b')
    {
        printf("your exam at 8.30 AM\n");
    }
    else if(chDIV ==  'C' || chDIV == 'c')
    {
        printf("your exam at 9.20 AM\n");
    }
    else if(chDIV ==  'D' || chDIV == 'd')
    {
        printf("your exam at 10.30 AM\n");
    }
    else
    {
        printf("invalid input\n");
    }
}


int main()
{
    char cvalue = '\0';

    printf("enter the division\n");
    scanf("%c",&cvalue);

    displaySchedule(cvalue);

    return EXIT_SUCCESS;

}