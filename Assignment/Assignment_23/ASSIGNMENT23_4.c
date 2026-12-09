#include<stdio.h>
#include<stdlib.h>

void displaydigit(char *str)
{
    while (*str != '\0')
    {
        if ((*str >= '0') &&(*str <= '9'))
        {
            printf("%c",*str);
        }
        str++; 
    }
    
}
int main()
{
    char arr[20];

    printf("enter the string\n");
    scanf("%[^'\n']s",arr);

    displaydigit(arr);

    return EXIT_SUCCESS;
}