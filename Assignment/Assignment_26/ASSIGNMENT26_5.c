#include<stdio.h>
#include<stdlib.h>

void display(char ch)
{
    printf("Decimal\t\t%d\n",ch);
    printf("Octal\t\t%o\n",ch);
    printf("Hexadecimal\t\t%X\n",ch);

}
int main()
{
    char cvalue = '\0';

    printf("enter the charater\n");
    scanf("%c",&cvalue);

    display(cvalue);

    return EXIT_SUCCESS;

}

