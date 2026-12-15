////////////////////////////////////////////////////////////
//
// File Name   : ASSIGNMENT35_1.c
// Description : Recursive program which accepts string from user and count whitespaces
// Author      : Swaraj Bharat Khopade
// Date        : 12/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int whitespaces(char *str)
{
    static int iCnt = 0;

    if (*str != '\0')
    {

        if(*str == ' ')
        {
        iCnt++;
        }
        whitespaces(str + 1);
    }
    
    return iCnt;
}

int main()
{
    char str[20] = {'\0'};
    int iret = 0;

    printf("enter the string\n");
    scanf("%[^\n]",str);

   
    iret = whitespaces(str);

    printf("the count of whitespaces are : %d", iret);

    return EXIT_SUCCESS;
}