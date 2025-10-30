#include<iostream>
using namespace std;
template<class T>

struct node
{
    T data;
    struct node<T> *next;
};
template<class T>

class QueueX
{
    private:
        struct node<T> *first;
        int iCount;
       
    public:
        QueueX();
        
        void enqueue(T);

        T dequeue();

        void Display();

        int Count();

};
template<class T>

QueueX<T> :: QueueX()
{
    first = NULL;
    iCount = 0;
}
template<class T>

void QueueX<T> :: enqueue(T no)        //InsertLast
{
    struct node<T> * newn = new struct node<T>();
    struct node<T> *temp = NULL;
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
            temp = temp -> next;
        }
        temp->next = newn;
    }

    iCount++;

}
template<class T>

T QueueX<T> :: dequeue()            //DeleteFirst
{
    struct node<T> *temp = NULL;
    T value;

    if(first == NULL && iCount == 0)
    {
        cout<<"unable to remove as queue is empty";
        return NULL;
    }
    else
    {
        temp = first;
        value = temp->data;

        first = first->next;

        delete temp;

        iCount--;
        
        return value;

    }


}
template<class T>

void QueueX<T> :: Display()
{
    struct node<T> *temp = NULL;

    temp = first ;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |";
        temp = temp->next;
    }
    cout<<"\n";

}
template<class T>

int QueueX<T> :: Count()
{
    return iCount;
}

int main()
{
    QueueX<int> *sobj = new QueueX<int>();

    int iRet = 0;

    sobj->enqueue(51);
    sobj->enqueue(21);
    sobj->enqueue(11);

    sobj->Display();
    iRet = sobj->Count();

    cout<<"Number of elements in the stack is :"<<iRet<<"\n";

    iRet = sobj->dequeue();

    cout<<"popped element is :"<<iRet<<"\n";

    iRet = sobj->dequeue();

    cout<<"popped element is:"<<iRet<<"\n";


    sobj->Display();
    iRet = sobj->Count();

    cout<<"Number of elements in the stack is :\n"<<iRet;




    return 0;
}
