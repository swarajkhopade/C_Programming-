#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL chkalphabet(char ch)
{
    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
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

    bret = chkalphabet(cvalue);

    if(bret == TRUE)
    {
        printf("it is charater");
    }
    else
    {
        printf("it is not charater");
    }

    return EXIT_SUCCESS;
}