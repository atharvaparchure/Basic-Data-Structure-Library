#include<iostream>
using namespace std;
template <class T>
struct node 
{
    T data ;
    struct node<T> *next;
    struct node<T> *prev;
};



template <class T>
class DoublyCLL
{
    private:
        struct node<T>* first;
        struct node<T>* last;
        int iCount;

    public:

        DoublyCLL();
      
        void Display();
        int Count();

        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T,int);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);

    
};
template <class T>
DoublyCLL<T> :: DoublyCLL()
{
    cout<<"Inside Constructor\n";
    first = NULL;
    last = NULL;
    iCount = 0;  
}
template <class T>
void DoublyCLL<T> :: InsertFirst(T no)
{
    struct node<T>* newn = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)           //LL is empty
    {
        first = newn;
        last = newn;
    }
    else                                        // LL has atleast 1 node
    {
        
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    last->next = first ;
    first ->prev = last;
    iCount++;
}
template <class T>
void DoublyCLL<T> :: InsertLast(T no)
{
    struct node<T>* newn = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)           //LL is empty
    {
        first = newn;
        last = newn;
    }
    else                                        // LL has atleast 1 node
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }
    last->next = first ;
    first ->prev = last;
    iCount++;
}
template <class T>
void DoublyCLL<T> :: Display()
{
    struct node<T>* temp = NULL;
    cout<<"Elements of the linked list are:\n";
    temp = first;
    if(first == NULL && last == NULL)
    {
        cout<<"Linked List is empty";
        return;
    }
    do
    {
        cout<<"<=>| "<<temp->data<<" |";
        temp = temp->next;
        
    } while (temp != first);
    cout<<"\n";
    
}
template <class T>
int DoublyCLL<T> :: Count()
{
    return iCount;
}

template <class T>
void DoublyCLL<T> :: DeleteFirst()
{
    if(first == NULL && last == NULL)       //LL is empty
    {
        return;
    }
    else if(first == last)                  //LL has one node
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else                                    //LL has more than one node
    {
        first = first->next;
        delete first->prev;                 //delete last->next
        last->next = first;
        first->prev = last;

    }
    iCount--;

}

template <class T>


void DoublyCLL<T> :: DeleteLast()
{
    if(first == NULL && last == NULL)       //LL is empty
    {
        return;
    }
    else if(first == last)                  //LL has one node
    {
        delete last;

        first = NULL;
        last = NULL;
    }
    else                                    //LL has more than one node
    {
        last = last->prev;
        delete last->next;
        last->next = first;
        first->prev = last;

    }
    iCount--;

}
template <class T>

void DoublyCLL<T> :: InsertAtPos(T no, int pos)
{
    int iCnt = 0;
    struct node<T>* temp = NULL;
    struct node<T>* newn = NULL;
    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct node<T>;

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;

    }

}
template <class T>

void DoublyCLL<T> :: DeleteAtPos(int pos)
{
    int iCnt = 0;
    struct node<T>* temp = NULL;
   

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos = iCount)
    {
        DeleteLast();
    }
    else
    {
       
        temp = first;
        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
       
        struct node<T>* target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;

        delete target;
        

        iCount--;

    }

}

int main()
{
    DoublyCLL<int> dobj;
    int iRet = 0;
    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements are :"<<iRet<<"\n";

    dobj.InsertAtPos(105,5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements are :"<<iRet<<"\n";

    dobj.DeleteAtPos(5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements are :"<<iRet<<"\n";
    return 0;
}