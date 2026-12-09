////////////////////////////////////////////////////////////
//  
//  File Name : Assignment1_3.c
//  Description : Used to print 5 to 1 Numbers on screen
//  Author : Swaraj Bharat Khopade
//  Date : 18/10/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

void display()
{
    int i = 0;
     i = 5;
        
        while (i >= 1)
        {
            printf("%d\n",i);
            i--;
        }
}
int main()
{

    display();

    return EXIT_SUCCESS;
}
