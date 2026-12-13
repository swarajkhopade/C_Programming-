#include<stdio.h>
#include<stdlib.h>

void digitsum(int arr[] , int iLength)
{

    int iCnt = 0;
    int isum = 0;
    int idigit = 0;


    for ( iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iNo = arr[iCnt]; 

        while (iNo != 0)
        {
            idigit = iNo % 10;
            isum = isum + idigit;
            iNo = iNo / 10;
        }
        printf("%d\t",isum);
        isum = 0;

    }
    
}
int main()
{
    
    int iSize = 0;
    int iret = 0;
    int iCnt = 0;
    int *p = NULL;

    printf("enter the number of elements\n");
    scanf("%d",&iSize);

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

    digitsum(p , iSize);

    free(p);

    return EXIT_SUCCESS;
    
}