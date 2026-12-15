////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT35_5.c
// Description : Recursive program which accepts string from user and return its reverse number
// Author      : Swaraj Bharat Khopade
// Date        : 12/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int iRev(int ino)
{
    static int irev = 0;
    int idigit = 0;

    if (ino != 0)
    {
        idigit = ino % 10;
        irev = irev * 10 + idigit;
        iRev(ino / 10);
    }
    return irev;
}
int main()
{   
    int ivalue = 0;
    int iret = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    iret = iRev(ivalue);

    printf("reversed number  is : %d",iret);


    return EXIT_SUCCESS;
}