#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

int Maximum( PNODE first)
{
    int iMax = 0;

    while(first != NULL)
    {
        if((first -> data) > iMax)
        {
            iMax = first -> data;
        }

        first = first -> next;
    }

    return iMax;
}


void InsertFirst( PPNODE first, int iNo )
{
    PNODE newn = NULL;

    newn = (PNODE) malloc (sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }

    else
    {
        newn -> next = *first;
        *first = newn;
    }

}


void Display(PNODE first)
{
    printf("Elements of the LL are : \n");

    while(first != NULL)
    {
        printf("| %d | -> ",first -> data);

        first = first -> next;
    }
    printf("NULL\n");

}

int main()
{
    PNODE head = NULL;
    int Result = 0;

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    Display(head);

    Result = Maximum(head);

    printf("The largest element is : %d\n",Result);

    return EXIT_SUCCESS;
}