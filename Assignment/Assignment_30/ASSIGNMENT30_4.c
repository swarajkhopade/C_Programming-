#include<stdio.h>
#include<stdlib.h>


void range(int arr[] , int iLength , int istart , int iend)
{
    int iCnt = 0;

    for ( iCnt = 0; iCnt< iLength; iCnt++)
    {
        if (arr[iCnt] >= istart && arr[iCnt] <= iend) 
        {
           printf("%d",arr[iCnt]); 
        }        
    }

}

int main()
{
    int iSize = 0;
    int *p = NULL;
    int iCnt = 0;
    int ivalue1 = 0;
    int ivalue2 = 0;
    

    printf("enter number of elements\n");
    scanf("%d",&iSize);

    printf("enter the starting point");
    scanf("%d",&ivalue1);

    printf("enter the ending point");
    scanf("%d",&ivalue2);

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
        
    range(p,iSize,ivalue1,ivalue2);

    free(p);

    return EXIT_SUCCESS;

}