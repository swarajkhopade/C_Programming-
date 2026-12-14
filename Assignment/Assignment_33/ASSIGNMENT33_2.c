#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt = 1;

    while (iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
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