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

int DisplayPrime(PNODE first,int Arr[])
{
    int iCnt = 0, iCount = 0, iIndex = 0;
    iCnt = 1;
    
    while(first != NULL)
    {
        iCount = 0;

        for(iCnt = 1; iCnt <= first -> data; iCnt++)
        {
            if((first -> data) % iCnt == 0)
            {
                iCount++;
            }
        }

        if(iCount == 2)
        {
            Arr[iIndex] = first -> data;
            iIndex++;
        }
        
        first = first -> next;
    }

    
    return iIndex;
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

    InsertFirst(&head,89);
    InsertFirst(&head,22);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    Display(head);

    Result = DisplayPrime(head,Arr);

    printf("Prime numbers are : \n");

    for(iCnt = 0; iCnt < Result; iCnt++)
    {
        printf("%d\t", Arr[iCnt]);
    }

    return EXIT_SUCCESS;
}