#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void enqueue(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }


}

int dequeue(PPNODE first)
{
    PNODE temp = NULL;
    int iValue = 0;
    if(*first == NULL)
    {
        printf("The stack is empty\n");
        return 0;
    }
    else
    {
        temp = *first;
        *first = (*first)->next;
        iValue = temp->data;
        free(temp);
        return iValue;

    }
}

void Display(PNODE first)
{
    PNODE temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        printf("| %d |-",temp->data);
        temp = temp->next;
    }
    

    
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;
    int count = 0;

    enqueue(&head,51);
    enqueue(&head,21);
    enqueue(&head,11);

    Display(head);

    count = Count(head);
    printf("Number of elements in the queue are: %d\n",count);

    iRet = dequeue(&head);
    printf("removed element from the queue is %d\n",iRet);

    Display(head);

    count = Count(head);
    printf("Number of elements n the queue are: %d\n",count);

    return 0;
}