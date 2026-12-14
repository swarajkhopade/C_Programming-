#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static char ch = 'A';

    if (ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        display(iNo);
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