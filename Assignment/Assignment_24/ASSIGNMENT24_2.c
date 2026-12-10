#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL countchar(char *str , char ch)
{
    if (str == NULL)
    {
        return FALSE;
    }

    int iCnt = 0;
    while (*str != '\0')
    {
        if (*str == ch)
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
    
}

int main()
{
    char arr[50];
    char cvalue;
    int iret = 0;

    printf("enter string\n");
    scanf("%[^\n]s",arr);

    printf("enter the character\n");
    scanf(" %c",&cvalue);

    iret = countchar(arr , cvalue);

    printf("charater frequency is %d\n",iret);

    return EXIT_SUCCESS;

}