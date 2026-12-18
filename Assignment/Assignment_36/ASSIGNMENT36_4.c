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

    newn = (PNODE)malloc(sizeof(NODE));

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

int maximum(PNODE first)
{
    int imax = 0;

    imax = first -> data;


    while (first != NULL)
    {
        if (first -> data > imax)
        {
            imax = first -> data;
        }
        first = first -> next;
    }
    return imax;
}

int main()
{
    PNODE head = NULL;
    int iret = 0;

    InsertFirst(&head , 240);
    InsertFirst(&head , 320);
    InsertFirst(&head , 230);
    InsertFirst(&head , 110);

    iret = maximum(head);

    printf("maximum element is : %d",iret);
    
    return EXIT_SUCCESS;
}