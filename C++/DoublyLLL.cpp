#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;


class SinglyLLL
{
    private:
        PNODE first;
        int iCount;

    public:
        SinglyLLL()
        {
            this->first = NULL;
            this->iCount = 0;

        }
        void InsertFirst(int no)
        {
            PNODE newn = NULL;
            newn = new NODE();
            newn->data = no;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {   
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first  = newn;
            }
            iCount++;

        }
        void InsertLast(int no)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            newn = new NODE();
            newn->data = no;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
                    else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }
                newn->prev = temp;
                temp->next = newn;
        
            }
            iCount++;

        }
        
        void DeleteFirst()
        {
            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                first = first->next;
                delete first->prev;
                first->prev  = NULL;
            }
            iCount--;

        }

        void DeleteLast()
        {
            PNODE temp = NULL;
            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }
                temp->prev->next = NULL;
                delete temp;
            }
        }
        
        void Display()
        {
            if(first == NULL)
            {
                return;
            }
            PNODE temp = first;

            
            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp= temp->next;
            }
            cout<<"NULL\n";

        }
        int count()
        {
            return iCount;
        } 

        void InsertAtPos(int no, int pos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            int iCnt = 0;

            if((pos < 0) || (pos > iCount + 1))
            {
                printf("Invalid Input\n");
                return;
            }

            if(pos == 1)
            {
                InsertFirst(no);
            }
            else if (pos == iCount)
            {
                InsertLast(no);
            }
            else
            {
                newn = (PNODE)malloc(sizeof(NODE));
                newn->data = no;
                newn->next = NULL;
                newn->prev = NULL;
                temp = first;

                for(iCnt = 1; iCnt <= (pos - 2); iCnt++)
                {
                    temp = temp->next;
                }
                newn->next = temp->next;
                temp->next = newn;
                newn->next->prev = newn;
                newn->prev = temp;

            }
            iCount++;

        }

        void DeleteAtPos(int pos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
   
    
    
            int iCnt = 0;

            if((pos < 0) || (pos > iCount + 1))
            {
                printf("Invalid Input\n");
                return;
            }

            if(pos == 1)
            {
                DeleteFirst();
            }
            else if (pos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(iCnt = 1; iCnt <= (pos - 2); iCnt++)
                {
                    temp = temp->next;
                }
                target = temp->next;
        
                temp->next = target->next;
                target->next->prev = temp;
                delete target;

            }
        }
        


};
int main()
{
    SinglyLLL sobj;

    int iRet = 0;
    


    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);   
    
    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.InsertAtPos(105,5);
    
    sobj.Display();
    iRet = sobj.count();
    cout<<"Number of elements are :"<<iRet<<"\n";

     sobj.DeleteAtPos(5);
    
    sobj.Display();
    iRet = sobj.count();
    cout<<"Number of elements are :"<<iRet<<"\n";

    sobj.DeleteFirst();
    sobj.Display();
    iRet = sobj.count();
     cout<<"Number of elements are :"<<iRet<<"\n";

    sobj.DeleteLast();
    sobj.Display();
    iRet = sobj.count();
    cout<<"Number of elements are :"<<iRet<<"\n";



    return 0;
}