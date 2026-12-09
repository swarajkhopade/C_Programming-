////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT2_2.c
// Description : Used to print '*' on screen a given number of times by decrementing input
// Author      : Swaraj Bharat Khopade
// Date        : 18/10/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

void display(int ino)
{
    int iCnt = 0;

    while (ino > iCnt)
    {
        printf("*\n");
        ino--;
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
