#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL chkspecial(char ch)
{
    if(ch == '!' || ch == '@' || ch == '#' || ch == '$' || ch == '%' || ch == '^' || ch == '&' || ch == '*')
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

    bret = chkspecial(cvalue);

     if(bret == TRUE)
    {
        printf("TRUE : it is special charater");
    }
    else
    {
        printf("FALSE : it is not special charater");
    }

    return EXIT_SUCCESS;
}