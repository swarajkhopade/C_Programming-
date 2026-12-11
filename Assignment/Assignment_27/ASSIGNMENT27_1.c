#include<stdio.h>
#include<stdlib.h>

int countcapital(char *str)
{
    int iCnt = 0;

    if(str == NULL)
    {
        return -1;
    }

    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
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

    iret = countcapital(arr);

    printf("%d",iret);

    return EXIT_SUCCESS;
}