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

void push(PPNODE first, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    newn->next = *first;
    *first = newn;


}

int pop(PPNODE first)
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
        printf("| %d |\n",temp->data);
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

    push(&head,51);
    push(&head,21);
    push(&head,11);

    Display(head);

    count = Count(head);
    printf("Number of elements in the stack are: %d\n",count);

    iRet = pop(&head);
    printf("popped element from the stack is %d\n",iRet);

    Display(head);

    count = Count(head);
    printf("Number of elements n the stack are: %d\n",count);

    return 0;
}