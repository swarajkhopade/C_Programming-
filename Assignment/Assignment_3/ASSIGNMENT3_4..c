////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT3_4.c
// Description : Used to convert the case of an input alphabet character
// Author      : Swaraj Bharat Khopade
// Date        : 19/10/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

void displayconvert(char cvalue)
{
    if (cvalue >= 'a' && cvalue <= 'z')
    {
        printf("%c", cvalue -32);
    }
    else if(cvalue >= 'A' && cvalue <= 'Z')
    {
        printf("%c", cvalue -32);
    }
}

int main()
{
    char cvalue = '\0';
    printf("enter character\n");
    scanf("%c",&cvalue);

    displayconvert(cvalue);

    return EXIT_SUCCESS;
}
