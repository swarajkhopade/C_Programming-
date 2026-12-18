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

int DisplayPerfect(PNODE first)
{
    int i = 0;
    int isum = 0;

    while (first != NULL)
    {
        isum = 0;
    for ( i = 1; i <= (first -> data / 2); i++)
    {
        if ((first -> data % i) == 0)
        {
            isum = isum + i;
        }
    }
        if (isum == first -> data)
        {
            printf("%d\t",first -> data);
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

    iret = DisplayPerfect(head);


    return EXIT_SUCCESS;
}