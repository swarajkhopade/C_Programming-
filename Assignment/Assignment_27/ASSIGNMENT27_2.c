#include<stdio.h>
#include<stdlib.h>

int countsmall(char *str)
{
    int iCnt = 0;

    if(str == NULL)
    {
        return -1;
    }

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}

int main()
{
    char arr[20];
    int iret = 0;

    printf("enter the string\n");
    scanf("%[^'\n']s",arr);

    iret = countsmall(arr);

    printf("%d",iret);

    return EXIT_SUCCESS;
}