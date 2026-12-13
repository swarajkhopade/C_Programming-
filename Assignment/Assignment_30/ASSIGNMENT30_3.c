#include<stdio.h>
#include<stdlib.h>


int lastocc(int arr[] , int iLength , int ino)
{
    int iCnt = 0;

    for ( iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {

        if (arr[iCnt] == ino)
        {
            break;
        } 
    }
    return iCnt;
    
}
int main()
{
    int iSize = 0;
    int ivalue = 0;
    int *p = NULL;
    int iret = 0;
    int iCnt = 0;
    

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
        
    iret = lastocc(p , iSize , ivalue);

    if (iret == -1)
    {
        printf("there is no such number");
    }
    else
    {
        printf("last occurreence of  number is %d", iret);
    }

    free(p);

    return EXIT_SUCCESS;

}