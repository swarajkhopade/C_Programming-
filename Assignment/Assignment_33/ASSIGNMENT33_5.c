#include<stdio.h>
#include<stdlib.h>

void display(int ino)
{
    static char ch = 'a';

    if (ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
        display(ino);
    }
    
}
int main()
{
    int ivalue = 0;

    printf("enter number\n");
    scanf("%d",&ivalue);

    display(ivalue);

    return EXIT_SUCCESS;
}