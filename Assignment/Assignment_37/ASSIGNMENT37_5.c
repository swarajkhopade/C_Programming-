#include<stdio.h>
#include<stdlib.h>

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

int SumDigit(PNODE first)
{
   
   int idigit = 0;

    while (first != NULL)
    {
        int isum = 0;

        int ino = first -> data;

        while (ino != 0)
        {
            idigit = ino % 10;
            isum = isum + idigit;
            ino = ino / 10;
        }
        first = first -> next; 
        printf("%d\t",isum);

    }

}
int main()
{
    PNODE head = NULL;
    int iret = 0;

    InsertFirst(&head , 640);
    InsertFirst(&head , 240);
    InsertFirst(&head , 20);
    InsertFirst(&head , 230);
    InsertFirst(&head , 110);

    SumDigit(head);
    
    return EXIT_SUCCESS;
}