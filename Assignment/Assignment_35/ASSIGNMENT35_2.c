////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT35_2.c
// Description : Recursive program which accepts string from user and return the largest digit
// Author      : Swaraj Bharat Khopade
// Date        : 12/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int iMax(int ino)
{
    static int imax = 0;
    int idigit = 0;

    if(ino != 0)
    {
        idigit = ino % 10;

        if (idigit > imax)
        {
            imax = idigit;
        }
        iMax(ino / 10);
    }
    return imax;
    
    
}
int main()
{   
    int ivalue = 0;
    int iret = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    iret = iMax(ivalue);

    printf("largest digit is : %d",iret);


    return EXIT_SUCCESS;
}