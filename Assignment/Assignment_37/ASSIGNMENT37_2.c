#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

typedef struct node 
{
    int data;
    struct node *next;
} NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first , int ino)
{
    PNODE newn = NULL;
    newn =(PNODE)malloc(sizeof(NODE));

    newn -> next = NULL;
    newn -> data = ino;

    if (*first == NULL)
    {
        *first = newn;
    }
    
    else
    {
        newn -> next = *first;
        *first = newn;
    }

}

int DisplayPrime(PNODE first)
{
    int ino = 0;
    int iCnt = 0;

    while (first != NULL)
    {
        ino = first -> data;
       
    for ( iCnt = 2; iCnt <= ino / 2; iCnt++)
    {
        if ((ino % iCnt) == 0)
        {
            break;
        }
    }    
        if ((ino >= 2) &&(iCnt > ino / 2))
        {
            printf("%d\t", ino);
        }
        
        first = first -> next;
    }
    return 0;
}
int main()
{   
    PNODE head = NULL;
    int iret = 0;

    InsertFirst(&head , 89);
    InsertFirst(&head , 6);
    InsertFirst(&head , 41);
    InsertFirst(&head , 17);
    InsertFirst(&head , 28);
    InsertFirst(&head , 11);

    iret = DisplayPrime(head);


    return EXIT_SUCCESS;
}