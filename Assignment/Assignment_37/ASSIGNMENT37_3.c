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

int AdditionEven(PNODE first)
{
    int isum = 0;

    while (first != NULL)
    {

        if ((first -> data % 2) == 0)
        {
            isum = isum + first -> data;
        }
         first = first -> next;
    }
    return isum;
}
int main()
{   
    PNODE head = NULL;
    int iret = 0;

    InsertFirst(&head , 41);
    InsertFirst(&head , 32);
    InsertFirst(&head , 20);
    InsertFirst(&head , 11);

    iret = AdditionEven(head);

    printf("addition of even elements : %d",iret);

    return EXIT_SUCCESS;
}