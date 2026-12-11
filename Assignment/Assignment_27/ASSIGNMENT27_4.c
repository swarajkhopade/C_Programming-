#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL chkvowel(char *str)
{
    int iCnt= 0;

    if (str == NULL)
    {
        return 0;
    }

    while (*str != '\0')
    {
        
        if (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' ||
            *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')  
        {
            return TRUE;
        }
        str++;
    }
    return FALSE;
    
    
}
int main()
{
    char arr[20];
    BOOL bret = FALSE;

    printf("enter the string\n");
    scanf("%[^\n]s",arr);

    bret=chkvowel(arr);

    if (bret == TRUE)
    {
        printf("TRUE : it contains vowel");
    }
    else
    {
        printf("FALSE : does not contain vowel");
    }
    
    return EXIT_SUCCESS;
}