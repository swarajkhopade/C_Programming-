#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL StrRev(char str[])
{
    int start = 0;
    int end = strlen(str) - 1;
    char temp;

    while (start < end)
    {
        temp = start;
        start = end;
        end = temp;

        start++;
        end--;
    }
}

int main()
{
    char arr[50];
    
    printf("enter string\n");
    scanf("%[^\n]s",arr);


    StrRev(arr);

    printf("modified string is %s",arr);

    return EXIT_SUCCESS;

}