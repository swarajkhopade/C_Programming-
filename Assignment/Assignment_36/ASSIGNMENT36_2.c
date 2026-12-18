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

void InsertFirst (PPNODE first, int ino)
{
    PNODE newn = NULL;

    newn= (PNODE)malloc(sizeof(NODE));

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

int SearchlastOcc(PNODE first , int ino)
{
    int ipos = 1;
    int ilastpos = -1;

    while (first != NULL)
    {
        if (first -> data == ino)
        {
            ilastpos = ipos;
        }
        
        ipos++;
        first= first-> next;
    }
    return ilastpos;
    
}

int main()
{
    PNODE head = NULL;
    int iret = 0;
    int ivalue = 0;

    printf("enter the element\n");
    scanf("%d",&ivalue);


    InsertFirst(&head , 70);
    InsertFirst(&head , 30);
    InsertFirst(&head , 50);
    InsertFirst(&head , 40);
    InsertFirst(&head , 30);
    InsertFirst(&head , 20);
    InsertFirst(&head , 10);

    iret = SearchlastOcc(head , 30);

    if (iret == -1)
    {
        printf("element not found\n");
    }
    else
    {
        printf("last acc at position : %d",iret);
    }
    

    return EXIT_SUCCESS;
}