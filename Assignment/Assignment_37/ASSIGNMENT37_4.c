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

int SecondMaximum(PNODE first)
{
    int iMax1 = 0;
    int iMax2 = 0;


    while (first != NULL)
    {

        if (first -> data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = first -> data;
        }

        else if(first -> data > iMax2 && first -> data != iMax1)
        {
            iMax2 = first -> data;
        }
        first = first -> next;

    }
    return iMax2;

}
int main()
{
    PNODE head = NULL;
    int iret = 0;

    InsertFirst(&head , 110);
    InsertFirst(&head , 230);
    InsertFirst(&head , 320);
    InsertFirst(&head , 240);

    iret = SecondMaximum(head);

    printf("second maximum from the elements are : %d", iret);
    
    return EXIT_SUCCESS;
}