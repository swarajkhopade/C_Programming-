#include<stdio.h>
#include<stdlib.h>

int fact(int ino)
{
    static int iFact = 1;

    if (ino >= 1)
    {
       iFact = iFact * ino;
       ino--;
       fact(ino);
    }

    return iFact;
    
}
int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    iret = fact(ivalue);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}