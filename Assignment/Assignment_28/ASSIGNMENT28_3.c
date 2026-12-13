#include<stdio.h>
#include<stdlib.h>


void display(int arr[] , int ilength)
{
    int iCnt = 0;

    for ( iCnt = 0; iCnt < ilength; iCnt++)
    {
        if (arr[iCnt] % 5 == 0 && arr[iCnt] % 2 == 0)
        {
            printf("%d",arr[iCnt]);
        }
    }
    
}
int main()
{
    int iSize = 0;
    int iCnt = 0;
    int *p = NULL;

    printf("Enter the number of elements: ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate the memory\n");
        return -1;
    }

    printf("enter %d elements\n",iSize);

    for ( iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("enter element : %d\n ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    display(p , iSize);

    free(p);
    
    return EXIT_SUCCESS;
}