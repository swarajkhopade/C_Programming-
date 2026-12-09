////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT2_1.c
// Description : Used to print '*' on screen a given number of times using a while loop
// Author      : Swaraj Bharat Khopade
// Date        : 18/10/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

#include<stdio.h>
#include<stdlib.h>

void display(int ino)
{
    int iCnt =0;

    //loops runs ino times
    while (iCnt < ino)
    {
        printf("*\n");
        iCnt ++;
    }
}
int main ()
{
    int ivalue = 0;


    printf("enter number \n");
    scanf("%d",&ivalue);

    display(ivalue);

    return EXIT_SUCCESS;
}
