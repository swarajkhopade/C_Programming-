#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL chkchar(char *str , char ch)
{
    if (str == NULL)
    {
        return FALSE;
    }

    while (*str != '\0')
    {
        if (*str == ch)
        {
            return TRUE;
        }
        str++;
    }
    return FALSE;
    
}

int main()
{
    char arr[50];
    char cvalue;
    BOOL bret = FALSE;

    printf("enter string\n");
    scanf("%[^\n]s",arr);

    printf("enter the character\n");
    scanf(" %c",&cvalue);

    bret = chkchar(arr , cvalue);

    if (bret == TRUE)
    {
        printf("charater found");
    }
    else
    {
        printf("charater not found");
    }

    return EXIT_SUCCESS;

}