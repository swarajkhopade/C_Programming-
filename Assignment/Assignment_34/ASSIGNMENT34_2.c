#include<stdio.h>
#include<stdlib.h>

int sum(int ino)
{
    static int isum = 0;
    static int idigit = 0;

    if (ino != 0)
    {
        idigit = ino % 10;
        isum = isum + idigit;
        ino = ino / 10;
        sum(ino);
    }

    return isum;
    
}
int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    iret = sum(ivalue);

    printf("%d",iret);

    return EXIT_SUCCESS;
}