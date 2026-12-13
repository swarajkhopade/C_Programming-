#include<stdio.h>
#include<stdlib.h>

int frequency(int arr[] , int iLength , int ino)
{
    int icount = 0;
    int iCnt = 0;

    for ( iCnt = 0; iCnt < iLength; iCnt++)
    {

        if (arr[iCnt] == ino)
        {
            icount++;
        }

    }
    return icount;

}
int main()
{
    int iSize = 0;
    int iret = 0;
    int iCnt = 0;
    int ivalue = 0;
    int *p = NULL;

    printf("enter the number of elements\n");
    scanf("%d",&iSize);

    printf("enter the number\n");
    scanf("%d",&ivalue);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements",iSize);

    for ( iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("enter elements : %d",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iret = frequency(p , iSize , ivalue);

    printf("%d",iret);

    free(p);

    return EXIT_SUCCESS;
    
}