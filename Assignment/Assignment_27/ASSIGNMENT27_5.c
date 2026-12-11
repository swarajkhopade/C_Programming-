#include<stdio.h>
#include<stdlib.h>

void reverse(char *str)
{
    char *end = str;

    while (*end != '\0')
    {
        end++;
    }
    end--;

    while (end >= str)
    {
        printf("%c",*end);
        end--;
    }
    
}
int main()
{
    char arr[20];
    int iret = 0;

    printf("enter the string\n");
    scanf("%[^'\n']s",arr);

    reverse(arr);

    return EXIT_SUCCESS;
}