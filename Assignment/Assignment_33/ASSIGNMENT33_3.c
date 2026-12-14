#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt = 5;

    if (iNo >= 1)
    {
        printf("%d\t",iNo);
        iNo--;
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