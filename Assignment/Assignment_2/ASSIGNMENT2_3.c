////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT2_3.c
// Description : Used to print "hello" if number is less than 10, otherwise "demo"
// Author      : Swaraj Bharat Khopade
// Date        : 18/10/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void display(int ino)
{
    if(ino < 10)
    {
        printf("hello");
    }
    else
    {
        printf("demo");
    }
}

int main()
{
    int ivalue = 0;

    printf("enter number :\n");
    scanf("%d",&ivalue);

    display(ivalue);

    return EXIT_SUCCESS;
}
