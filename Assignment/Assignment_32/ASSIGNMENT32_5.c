#include<stdio.h>
#include<stdlib.h>

void display()
{
    static char ch = 'a';

    if (ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
        display();
    }
    
}
int main()
{
    display();

    return EXIT_SUCCESS;
}