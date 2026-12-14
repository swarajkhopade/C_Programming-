#include<stdio.h>
#include<stdlib.h>

int Mult(int ino)
{
    static int iMult = 1;
    static int idigit = 0;

    if (ino != 0)
    {
       idigit = ino % 10;
       ino = ino / 10;
       iMult = iMult * idigit; 
       Mult(ino);
    }

    return iMult;
    
    
}
int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    iret = Mult(ivalue);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}