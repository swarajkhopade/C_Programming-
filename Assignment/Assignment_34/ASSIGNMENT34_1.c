#include<stdio.h>
#include<stdlib.h>

void display(int ino)
{
    static int iCnt = 5;

    if (iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        display(ino);
    }
    
}
int main()
{
    int ivalue = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    display(ivalue);

    return EXIT_SUCCESS;
}