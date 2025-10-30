#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node<T> *next;
};


template <class T>
class SinglyCLL
{
    private:
        struct node<T>* first;
        struct node<T>* last;
        int iCount;

    public:
        SinglyCLL()
        {
            cout<<"Inside Constructor of SinglyCLL \n";
            this->first = NULL;
            this->last = NULL;
            this->iCount = 0;
        }
        void InsertFirst(T no)
        {
            struct node<T>* newn = NULL;

            newn = new struct node<T>();

            newn->data = no;
            newn->next = NULL;

            if(first == NULL && last == NULL)   //if (iCount == 0) pan vapru shakto
            {
                first = newn;
                last = newn;
                last->next = first;
            }
            else
            {
                newn->next = first;
                first = newn;
                last->next = first;
            }
            iCount++;
        }
        void InsertLast(T no)
        {
            struct node<T>* newn = NULL;

            newn = new struct node<T>();

            newn->data = no;
            newn->next = NULL;

            if(first == NULL && last == NULL)   //if (iCount == 0) pan vapru shakto
            {
                first = newn;
                last = newn;
                last->next = first;
            }
            else
            {
                last->next = newn;
                last = newn;
                last->next = first;
            }
            iCount++;
        }
       
        void DeleteFirst()
        {
            if(first == NULL && last == NULL)
            {
                return ;
            }
            else if (first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                first = first -> next;
                delete last->next;
                last->next = first;
            }
            iCount--;

        }
        void DeleteLast()
        {
            struct node<T>* temp = NULL;
            if(first == NULL && last == NULL)
            {
                return ;
            }
            else if (first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                temp = first;
                while(temp->next != last)
                {
                    temp = temp->next;
                    
                }
                delete last;
                last = temp;
                last->next = first;

            }
            iCount--;
        }
       
        void Display()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            struct node<T>* temp = first;

            do
            {
                cout<<" | "<<temp->data<<" | ->";
                temp = temp->next;
            }
            while(temp != last -> next);
            cout<<"NULL\n";
        }
        int count()
        {
            return iCount;
        } 
         void InsertAtPos(T no, int pos)
        {
            struct node<T>* temp = NULL;
            int i = 0;
            struct node<T>* newn = NULL;
            if(pos < 1 || pos > iCount+1)
            {
                return;
            }
            if(pos == 1)
            {
                InsertFirst(no);
            }
            else if(pos == iCount + 1)
            {
                InsertLast(no);            
            }
            else
            {
                temp = first;

                newn = new struct node<T>();
                newn -> data = no;
                newn -> next = NULL;

                for(i = 1; i < pos - 1; i++)
                {
                    temp = temp->next;
                }
                newn -> next = temp -> next;
                temp -> next = newn;

                iCount++;
            }
        }
        void DeleteAtPos(int pos)
        {
            struct node<T>* temp = NULL;
            struct node<T>* target = NULL;
            int i = 0;
              
            if(pos < 1 || pos > iCount)
            {
                return;
            }
            if(pos == 1)
            {
                DeleteFirst();
            }
            else if(pos == iCount)
            {
                DeleteLast();            
            }
            else
            {
                temp = first;

                for(i = 1; i < pos-1 ;  i++ )
                {
                   temp = temp->next;
                }
                 target = temp ->next;
                 temp -> next = target -> next;
                 delete target;
                 iCount--;
                
            }
        }


};

int main()
{
    SinglyCLL<int> sobj;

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