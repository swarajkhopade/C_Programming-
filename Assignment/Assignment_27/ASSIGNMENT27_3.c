#include<stdio.h>
#include<stdlib.h>

int diffrencee(char *str)
{
    int ismallCnt = 0;
    int icapcnt = 0;

    if (str == NULL)
    {
        return 0;
    }

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            ismallCnt++;
        }

        else if ((*str >= 'A') && (*str <= 'Z'))
        {
            icapcnt++;
        }
        str++;
    }
    return(ismallCnt - icapcnt);
    
}
int main()
{
    char arr[20];
    int iret = 0;

    printf("enter the string\n");
    scanf("%[^\n]s",arr);

    iret=diffrencee(arr);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}