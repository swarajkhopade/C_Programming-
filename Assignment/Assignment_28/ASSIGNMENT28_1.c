#include<stdio.h>
#include<stdlib.h>

int difference(int arr[] , int ilength)
{
    int iCnt = 0;
    int ievensum = 0;
    int ioddsum = 0;

    while (iCnt < ilength)
    {
        if (arr[iCnt] % 2 == 0)
        {
            ievensum = ievensum + arr[iCnt];
        }
        else
        {
            ioddsum = ioddsum + arr[iCnt];
        }
        iCnt++;
    }
    return ievensum - ioddsum;

}
int main()
{
    int iSize = 0;
    int iret = 0;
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
        printf("enter element  %d: ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    iret= difference(p , iSize);

    printf("result is %d\n",iret);

    free(p);
    
    return EXIT_SUCCESS;
}