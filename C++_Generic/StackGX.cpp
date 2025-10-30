#include<iostream>
using namespace std;

template<class T>

struct node
{
    T data;
    struct node<T> *next;
};

template<class T>
class StackX
{
    private:
        struct node<T> *first;
        int iCount;
       
    public:
        StackX();
        
        void push(T);

        T pop();

        void Display();

        int Count();

};
template<class T>
StackX<T> :: StackX()
{
    first = NULL;
    iCount = 0;
}
template<class T>
void StackX<T> :: push(T no)        //InsertFirst
{
    struct node<T> * newn = new struct node<T>();
    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;

}
template<class T>
T StackX<T> :: pop()            //DeleteFirst
{
    struct node<T> *temp = NULL;
    T value;

    if(first == NULL && iCount == 0)
    {
        cout<<"unable to pop as stack is empty";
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
void StackX<T> :: Display()
{
    struct node<T> *temp = NULL;

    temp = first ;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |";
        temp = temp->next;
        cout<<"\n";
    }
    

}
template<class T>
int StackX<T> :: Count()
{
    return iCount;
}

int main()
{
    StackX<double> *sobj = new StackX<double>();
    double iret = 0.0;

    int iRet = 0;

    sobj->push(51.40);
    sobj->push(21.78);
    sobj->push(11.56);

    sobj->Display();
    iRet = sobj->Count();

    cout<<"Number of elements in the stack is :"<<iRet<<"\n";

    iret = sobj->pop();

    cout<<"popped element is is :"<<iret<<"\n";

    iret = sobj->pop();

    cout<<"popped element is is :"<<iret<<"\n";


    sobj->Display();
    iRet = sobj->Count();

    cout<<"Number of elements in the stack is :\n"<<iRet;




    return 0;
}
