#include<stdio.h>
#include<stdlib.h>

void digits(int arr[] , int iLength)
{

    int iCnt = 0;

    for ( iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iNo = arr[iCnt]; 
        int idigitCnt = 0;

     
        while (iNo != 0)
        {
            iNo = iNo / 10;
            idigitCnt++;
        }

        if (idigitCnt == 3)
        {
            printf  ("%d", arr[iCnt]);
        }  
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

    digits(p , iSize);

    free(p);

    return EXIT_SUCCESS;
    
}