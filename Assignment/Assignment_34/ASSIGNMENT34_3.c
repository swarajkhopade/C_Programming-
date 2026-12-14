#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCnt = 1;

    if (*str == '\0')
    {
        return 0;
    }
    return 1 + Strlen(str + 1);
    
}
int main()
{
    char arr[20];
    int iret = 0;

    printf("enter the string\n");
    scanf("%s",arr);

    iret = Strlen(arr);

    printf("%d",iret);

    return EXIT_SUCCESS;
}