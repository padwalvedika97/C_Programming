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


void DisplayProduct(PNODE first)
{
    int iNo = 0, iDigit = 0, iMult = 1;

    while(first != NULL)
    {
        iNo = first -> data;
        iMult = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iMult = iMult * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t",iMult);

        first = first -> next;
    }
}


void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE) malloc(sizeof(NODE));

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

    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    Display(head);

    printf("Product of digits of each element : \n");
    DisplayProduct(head);

    return EXIT_SUCCESS;
}