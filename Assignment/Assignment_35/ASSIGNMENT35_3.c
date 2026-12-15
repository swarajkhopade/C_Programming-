////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT35_3.c
// Description : Recursive program which accepts string from user and count the number of small character
// Author      : Swaraj Bharat Khopade
// Date        : 12/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int small(char *str)
{
    static int iCount = 0;

    if (*str != '\0')
    {
        if (*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        str++;
        small(str);
    }
    return iCount;
}
int main()
{   
    char str[20] = {'\0'};
    int iret = 0;

    printf("enter the string\n");
    scanf("%[^\n]",str);


    iret =small(str);

    printf("the count of small is : %d", iret);


    return EXIT_SUCCESS;
}