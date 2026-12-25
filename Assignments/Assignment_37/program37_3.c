#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

int AdditionEven(PNODE first)
{
    int iSum = 0;
    
    while(first != NULL)
    {
        if((first -> data) % 2 == 0)
        {
            iSum = iSum + first -> data;
        }
    
        first = first -> next;
    }

    
    return iSum;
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
    int Result = 0, iCnt =0;
    int Arr[100];

    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    Display(head);

    Result = AdditionEven(head);

    printf("Addition is : %d \n",Result);

    return EXIT_SUCCESS;
}