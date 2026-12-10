#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL lastchar(char *str , char ch)
{
    if (str == NULL)
    {
        return FALSE;
    }

    int iCnt = 0;
    int lastpos = -1;

    while (*str != '\0')
    {
        if (*str == ch)
        {
            lastpos = iCnt;
        }
        iCnt++;
        str++;
    }
    return lastpos;
    
}

int main()
{
    char arr[50];
    char cvalue = '\0';
    int iret = 0;

    printf("enter string\n");
    scanf("%[^\n]s",arr);

    printf("enter the character\n");
    scanf(" %c",&cvalue);

    iret = lastchar(arr , cvalue);

    printf("character loaction is %d\n",iret);

    return EXIT_SUCCESS;

}