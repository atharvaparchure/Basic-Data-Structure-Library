#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;


class QueueX
{
    private:
        PNODE first;
        int iCount;

    public:
        QueueX()
        {
            this->first = NULL;
            this->iCount = 0;

        }
        void enqueue(int no)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            newn = new NODE();
            newn->data = no;
            newn->next = NULL;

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
                temp->next = newn;
        
            }
            iCount++;

        }
        
        void dequeue()
        {
            PNODE temp = NULL;
            if(first == NULL)
            {
                return;
            }
            else if((first)->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;
                first = first->next;
                delete temp;
       

            }
            iCount--;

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
                cout<<"| "<<temp->data<<" |-";
                temp= temp->next;
            }
            cout<<"\n";

        }
        int count()
        {
            return iCount;
        } 

        
};
        



int main()
{
    QueueX sobj;

    int iRet = 0;
    


    sobj.enqueue(51);
    sobj.enqueue(21);
    sobj.enqueue(11);   
    
    

    
    
    sobj.Display();
    iRet = sobj.count();
    cout<<"Number of elements are :"<<iRet<<"\n";

     

    sobj.dequeue();
    sobj.Display();
    iRet = sobj.count();
     cout<<"Number of elements are :"<<iRet<<"\n";

    



    return 0;
}