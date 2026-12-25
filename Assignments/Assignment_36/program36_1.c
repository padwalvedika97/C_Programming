#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

#define TRUE 0
#define FALSE 1

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head ,int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    
    newn -> data = iNo;
    newn -> next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next =*head;
        *head = newn;
    }

}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | -> ",head -> data);
        head = head -> next;
    }

    printf("NULL\n");
}

int Count(PNODE head)
{
    int iCount = 0;

    while(head != NULL)
    {
        iCount++;
        head = head -> next;
    }

    printf("\n");

    return iCount;
}

int FirstOccurance(PNODE head,int iNo)
{
    int i = 0 , iSize = 0;
    iSize = Count(head);
    BOOL bFlag = FALSE; 
    int iPos = 0;
    
    for(i = 1; i <= iSize ; i++)
    {
       if(head -> data == iNo)
       {
          bFlag = TRUE; 
          iPos = i;
          
       }
       head = head -> next;
    }

    if(bFlag == TRUE)
    {
        printf("Number is at Position %d",iPos);
    }
    else
    {
        printf("Number is not present in LinkedList");
    }
}

int main()
{
    PNODE first = NULL;
    int iInput = 0;
    int iPos = 0;

    InsertFirst(&first,70);
    InsertFirst(&first,30);
    InsertFirst(&first,50);
    InsertFirst(&first,40);
    InsertFirst(&first,30);
    InsertFirst(&first,20);
    InsertFirst(&first,10);

    Display(first);

    printf("Enter the element you want to search :");
    scanf("%d",&iInput);
 
    FirstOccurance(first,iInput);
    
    return EXIT_SUCCESS;
}