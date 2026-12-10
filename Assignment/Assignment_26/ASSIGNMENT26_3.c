#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        for(char c = ch ; c <= 'Z' ; c++)
        {
            printf("%c\t",c);
        }
    }

    else if(ch >= 'a' && ch <= 'z')
    {
        for(char c = ch ; c >= 'a' ; c--)
        {
            printf("%c\t",c);
        }
    }
    else
    {
        return;
    }
}
int main()
{
    char cvalue = '\0';

    printf("enter the charater\n");
    scanf("%c",&cvalue);

    display(cvalue);

    return EXIT_SUCCESS;
}