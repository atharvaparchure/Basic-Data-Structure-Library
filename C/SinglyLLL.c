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

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first  = newn;
    }

}

void InsertLast(PPNODE first, int no)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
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

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
       

    }

}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;

    }

}

void Display(PNODE first)
{

    while(first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next;       
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;
    while(first != NULL)
    {
        first = first->next;
        iCount++;
    }
    return iCount;

}
void InsertAtPos(PPNODE first, int no,int pos)
{
    int iCount = Count(*first);
    PNODE temp = NULL;
    int iCnt = 0;
    PNODE newn = NULL;

    if((pos < 0) || (pos >iCount + 1))
    {
        return;
    }

    if(pos == 1)
    {
        InsertFirst(first,no);
    }
    else if(pos == iCount)
    {
        InsertLast(first,no);
    }
    else
    {
        temp = *first;
        
        for(iCnt = 1; iCnt <= (pos - 2); iCnt++)
        {
            temp = temp->next;
        }
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;

        newn->next = temp->next;
        temp->next = newn;

    }

}

void DeleteAtPos(PPNODE first, int pos)
{
    int iCount = Count(*first);
    PNODE temp = NULL;
    int iCnt = 0;
    PNODE target = NULL;
    

    if((pos < 0) || (pos >iCount + 1))
    {
        return;
    }

    if(pos == 1)
    {
        DeleteFirst(first);
    }
    else if(pos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;
        
        for(iCnt = 1; iCnt <= (pos - 2); iCnt++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target->next;
        free(target);


    }

}




int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    DeleteFirst(&head);
    DeleteFirst(&head);

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    DeleteLast(&head);

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    InsertAtPos(&head,105,2);
    Display(head);

    iRet = Count(head);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    DeleteAtPos(&head,2);
    Display(head);

    iRet = Count(head);
    printf("Number of elements in the LInked List are : %d\n",iRet);


    

    return 0;
}