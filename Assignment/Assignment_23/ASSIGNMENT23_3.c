#include<stdio.h>
#include<stdlib.h>

void strtogglelex(char *str)
{
    while (*str != '\0')
    {  
        if ((*str >= 'A') &&(*str <= 'Z'))
        {
            *str = *str + 32;
        }
        else if((*str >= 'a') &&(*str <= 'z'))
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

    strtogglelex(arr);

    printf("modified string is %s\n");

    return EXIT_SUCCESS;
}