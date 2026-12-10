#include<stdio.h>
#include<stdlib.h>

void displayASCII()
{
    int iCnt = 0;

    printf("Symbol\tDecimal\tHex\toctal\n");
    printf("---------------------------------------\n");

    for(iCnt = 0; iCnt <= 255 ; iCnt++)
    {
        printf("%c\t%d\t%X\t%o\n", iCnt, iCnt, iCnt, iCnt);
    }
}
int main()
{

    displayASCII();

    return EXIT_SUCCESS;

}

