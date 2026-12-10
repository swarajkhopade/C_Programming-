#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL chkcapital(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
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
    char cvalue = 0;
    BOOL bret = FALSE;

    printf("enter the charater\n");
    scanf("%c",&cvalue);

    bret = chkcapital(cvalue);

    if(bret == TRUE)
    {
        printf("TRUE : it is an capital charater ");
    }
    else
    {
        printf("FALSE : it is not capital charater");
    }

    return EXIT_SUCCESS;
}