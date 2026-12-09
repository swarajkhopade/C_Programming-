#include<stdio.h>
#include<stdlib.h>

int countwhite(char *str)
{
    int iCnt = 0;

    if (str == NULL)
    {
        return -1;
    }
    
    while (*str != '\0')
    {
        if (*str == ' ')
        {
            iCnt++;
        }
        str++; 
    }
    return iCnt;
    
}
int main()
{
    char arr[30];
    int iret = 0;

    printf("enter the string\n");
    scanf("%[^\n]s",arr);

    iret=countwhite(arr);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}