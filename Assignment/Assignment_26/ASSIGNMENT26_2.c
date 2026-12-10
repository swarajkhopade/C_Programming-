
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


void display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
    }
    printf("%c\n",ch);

}
int main()
{
    char cvalue = '\0';

    printf("enter the charater\n");
    scanf("%c",&cvalue);

    display(cvalue);

    return EXIT_SUCCESS;
}