#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL firstchar(char *str , char ch)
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
            return iCnt;
        }
        iCnt++;
        str++;
    }
    return -1;
    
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

    iret = firstchar(arr , cvalue);

    printf("first loaction is %d\n",iret);

    return EXIT_SUCCESS;

}