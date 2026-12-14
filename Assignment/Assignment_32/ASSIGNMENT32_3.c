#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt = 5;

    if (iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        display();
    }
    
}
int main()
{
    display();

    return EXIT_SUCCESS;
}