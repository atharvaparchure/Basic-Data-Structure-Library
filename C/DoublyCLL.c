#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(*first == NULL)
    {
        *first = newn;
        *last = newn;
        
       
    }
    else
    {
        newn->next = *first;
        (*first)->prev = newn;
        *first = newn;

    }
     (*last)->next = *first;
     (*first)->prev = *last;
}

void InsertLast(PPNODE first,PPNODE last, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(*first == NULL)
    {
        *first = newn;
        *last = newn;
        
       
    }
    else
    {
        (*last)->next = newn;
        newn->prev = *last;
        *last = newn;

    }
     (*last)->next = *first;
     (*first)->prev = *last;
    
}


void DeleteFirst(PPNODE first, PPNODE last)
{
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        *first = (*first)->next;
        free((*first)->prev);
        (*last)->next = *first;
        (*first)->prev = *last;
    }

    
}


void DeleteLast(PPNODE first, PPNODE last)
{
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        *last = (*last)->prev;
        free((*last)->next);
        (*last)->next = *first;
        (*first)->prev = *last;

    }

    
}

void Display(PNODE first, PNODE last)
{   
    PNODE temp = first;
    if(first == NULL && last == NULL)
    {
        printf("Linked List is empty");
        return;
    }
    
    do
    {
        printf("| %d | <=> ",temp->data);
        temp = temp->next;
    }while(temp != first);

    printf("BACK TO START\n");
    
}

int Count(PNODE first, PNODE last)
{
    if (first == NULL)
        return 0;

    PNODE temp = first;
    int iCount = 0;

    do
    {
        iCount++;
        temp = temp->next;
    } while (temp != first);

    return iCount;
}


void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    int iCnt = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;
    int iCount = Count(*first,*last);

    if(pos < 1 || pos > iCount+1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(first,last,no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(first,last,no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *first;
        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

    }

    

}

void DeleteAtPos(PPNODE first,PPNODE last,int pos)
{
    int iCnt = 0;
    PNODE temp = NULL;
    int iCount = Count(*first,*last);
   

    if(pos < 1 || pos > iCount+1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst(first,last);
    }
    else if(pos = iCount)
    {
        DeleteLast(first,last);
    }
    else
    {
       
        temp = *first;
        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
       
        PNODE target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        free(target);

        

       }


}

int main()
{
    
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet = 0;

    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    DeleteFirst(&head,&tail);
    DeleteFirst(&head,&tail);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    DeleteLast(&head,&tail);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    InsertAtPos(&head,&tail,105,2);
    Display(head,tail);

    iRet = Count(head,tail);
    printf("Number of elements in the LInked List are : %d\n",iRet);

    DeleteAtPos(&head,&tail,2);
    Display(head,tail);

    iRet = Count(head,tail);
    printf("Number of elements in the LInked List are : %d\n",iRet);


    

    return 0;
}

