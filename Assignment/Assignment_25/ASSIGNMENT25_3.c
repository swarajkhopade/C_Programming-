#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL chkdigit(char ch)
{
    if(ch >= '0' && ch <= '9')
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    char cvalue = '\0';
    BOOL bret = FALSE;

    printf("enter the charater\n");
    scanf("%c",&cvalue);

    bret = chkdigit(cvalue);

    if(bret == TRUE)
    {
        printf("TRUE : it is didgit");
    }
    else
    {
        printf("FALSE : it is not digit");
    }

    return EXIT_SUCCESS;
}