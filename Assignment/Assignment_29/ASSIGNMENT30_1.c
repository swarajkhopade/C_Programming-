#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL check(int arr[] , int iLength , int ino)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for ( iCnt = 0; iCnt < iLength; iCnt++)
    {

        if (arr[iCnt] == ino)
        {
            bFlag = TRUE;
            break;
        }
        
    }
    return bFlag;
    
}
int main()
{
    int iSize = 0;
    int ivalue = 0;
    int *p = NULL;
    int iret = 0;
    int iCnt = 0;
    BOOL bret = FALSE;

    printf("enter number of elements\n");
    scanf("%d",&iSize);

    printf("enter the number");
    scanf("%d",&ivalue);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("unable to alloocate the memory");
        return -1;
    }

    printf("enter %d elemnts",iSize);

    for ( iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("enter elements :  %d ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
        
    bret = check(p , iSize , ivalue);

    if (bret == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("number is not present");
    }

    free(p);

    return EXIT_SUCCESS;

}