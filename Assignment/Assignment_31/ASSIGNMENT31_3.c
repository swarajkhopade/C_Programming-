#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FAlSE 0

typedef int BOOL;

BOOL Difference(int arr[] , int iLength)
{
    int iCnt = 0;
    int iMin = arr[0];
    int iMax = arr[0];

    for ( iCnt = 1; iCnt < iLength; iCnt++)
    {

        if (arr[iCnt] > iMax)
        {
            iMax = arr[iCnt];
        }
        else if (arr[iCnt] < iMin)
        {
            iMin = arr[iCnt];
        }
          
    }
    return iMax - iMin;
    

}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iret = 0;
    int *p = NULL;

    printf("enter the number of elements");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("unable to allocate the memory");
        return -1;
    }

    printf("enter %d elements",iSize);
    
    for ( iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("enter elements : %d",iCnt+1 );
        scanf("%d",&p[iCnt]);
    }

    iret = Difference(p , iSize);
    
    printf("difference is %d",iret);

    free(p);

    return EXIT_SUCCESS;
}