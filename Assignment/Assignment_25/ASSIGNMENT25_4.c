#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL chksmall(char ch)
{
    if(ch >= 'a' && ch <= 'z')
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

    bret = chksmall(cvalue);

    if(bret == TRUE)
    {
        printf("TRUE : it is small case charater");
    }
    else
    {
        printf("FALSE : it is not small case charater");
    }

    return EXIT_SUCCESS;
}