#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt = 1;

    if (iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        display();
    }
    
}
int main()
{
    display();

    return EXIT_SUCCESS;

}