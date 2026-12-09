#include<stdio.h>
#include<stdlib.h>

void strlwrx(char *str)
{
    while (*str != '\0')
    {
        if ((*str >= 'a') &&(*str <= 'z'))
        {
            *str = *str - 32;
        }
        str++; 
    }
    
}
int main()
{
    char arr[20];

    printf("enter the string\n");
    scanf("%[^'\n']s",arr);

    strlwrx(arr);

    printf("modified string is %s",arr);

    return EXIT_SUCCESS;
}