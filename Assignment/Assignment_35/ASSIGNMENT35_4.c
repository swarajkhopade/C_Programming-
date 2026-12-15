////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT35_4.c
// Description : Recursive program which accepts string from user and return the smallest digit
// Author      : Swaraj Bharat Khopade
// Date        : 12/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int iMin(int ino)
{
    static int imin = 9;
    int idigit = 0;

    if(ino != 0)
    {
        idigit = ino % 10;

        if (idigit < imin)
        {
            imin = idigit;
        }
        iMin(ino / 10);
    }
    return imin;
    
    
}
int main()
{   
    int ivalue = 0;
    int iret = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    iret = iMin(ivalue);

    printf("smallest digit is : %d",iret);


    return EXIT_SUCCESS;
}