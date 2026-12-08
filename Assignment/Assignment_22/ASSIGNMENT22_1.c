#include<stdio.h>
#include<stdlib.h>

void pattern(int ino)
{
    int iCnt = 0;
    char ch = 'A';

    if(ino < 0)
    {
        ino = -ino;
    }

    for ( iCnt = 0; iCnt < ino; iCnt++)
    {
        if (iCnt < ino)
        {
            printf("%c\t",ch);
            ch++;
        }   
    }

}
int main()
{
    int ivalue = 0;

    printf("enter the number of elements\n");
    scanf("%d",&ivalue);

    pattern(ivalue);

    return EXIT_SUCCESS;
}