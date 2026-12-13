#include<stdio.h>
#include<stdlib.h>

int product(int arr[] , int iLength)
{

    int iCnt = 0;
    int imul = 1;

    for ( iCnt = 0; iCnt < iLength; iCnt++)
    {

        if (arr[iCnt] % 2 != 0)
        {
            imul = imul * arr[iCnt];
        }

    }
    return imul;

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

    iret = product(p , iSize);

    printf("product is : %d",iret);

    free(p);

    return EXIT_SUCCESS;
    
}