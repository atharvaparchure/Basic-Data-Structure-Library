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


class StackX
{
    private:
        PNODE first;
        int iCount;

    public:
        StackX()
        {
            this->first = NULL;
            this->iCount = 0;

        }
        void push(int no)
        {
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
                newn->next = first;
                first  = newn;
            }
            iCount++;

        }
        
        void pop()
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
                cout<<"| "<<temp->data<<" |\n";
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
    StackX sobj;

    int iRet = 0;
    


    sobj.push(51);
    sobj.push(21);
    sobj.push(11);   
    
    

    
    
    sobj.Display();
    iRet = sobj.count();
    cout<<"Number of elements are :"<<iRet<<"\n";

     

    sobj.pop();
    sobj.Display();
    iRet = sobj.count();
     cout<<"Number of elements are :"<<iRet<<"\n";

    



    return 0;
}