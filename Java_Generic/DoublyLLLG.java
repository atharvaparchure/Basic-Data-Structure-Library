class Node<T>
{
    public Node<T> next;
    public Node<T> prev;
    public T data;
}
class Doubly<T>
{
    private Node<T> first;
    private int iCount;
    
    public Doubly()
    {
        this.first = null;
        this.iCount = 0;    
    }

    public void InsertFirst(T no)
    {
        Node<T> newn = null;
        newn = new Node<T>();
        newn.data = no;
        newn.next = null;
        newn.prev = null;

        if(first == null)
        {
            first = newn;        
        }
        else
        {
            newn.next = first;
            first.prev = newn;
            
            first = newn;
        }
        iCount++;

    }

    public void InsertLast(T no)
    {
        Node<T> newn = null;
        Node<T> temp = null;
        int iCnt = 0;
        newn = new Node<T>();
        newn.data = no;
        newn.next = null;
        newn.prev = null;

        if(first == null)
        {
            first = newn;        
        }
        else
        {
            temp = first;
            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
            newn.prev = temp;

        }
        iCount++;

        
    }

    public void Display()
    {
        Node<T> temp = null;
        int iCnt  = 0;
        temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" |->");
            temp = temp.next;
        }
        System.out.println("NULL");
    }

     public void DeleteFirst()
    {
        Node<T> temp = null;
        int iCnt = 0;
        if(first == null)
        {
            System.out.println("Linked list is empty");
            return;
        }
        else 
        {
            first = first.next;
        }
        iCount--;
       
    }



    public void DeleteLast()
    {
        Node<T> temp = null;
        int iCnt = 0;
        if(first == null)
        {
            System.out.println("Linked list is empty");
            return;
        }
        else if(first.next == null)
        {
            first = first.next;
        }
        else
        {
            temp = first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }
            temp.next = null;

        }
        iCount--;
    }

    public int Count()
    {
        return iCount;
    }

    public void InsertAtPos(T no, int pos)
    {
        int iCnt = 0;
        Node<T> newn = null;
        Node<T>  temp = null;
        if((pos < 0) || (pos == iCount + 1))
        {
            System.out.println("Invalid position");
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
            newn = new Node<T>();
            newn.data = no;
            newn.next = null;
            newn.prev = null;
            temp = first;

            for(iCnt = 0; iCnt < (pos - 1); iCnt++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp = newn;
            newn.prev = temp;
            iCount++;

        }
    }

    public void DeleteAtPos(int pos)
    {
        int iCnt = 0;
        Node<T> newn = null;
        Node<T> temp = null;
        if((pos < 0) || (pos == iCount + 1))
        {
            System.out.println("Invalid position");
            return;
        }

        if(pos == 1)
        {
            DeleteFirst();
        }
        else if(pos == iCount + 1)
        {
            DeleteLast();
        }
        else
        {
            temp = first;
            for(iCnt = 1; iCnt < (pos - 1); iCnt++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;

            iCount--;
        }
        

    }



}
class DoublyLLLG
{
    public static void main(String A[])
    {
        Doubly<Integer> dobj = new Doubly<Integer>();

        int iret = 0;
        dobj.InsertFirst(51);
        dobj.InsertFirst(21);
        dobj.InsertFirst(11);

        dobj.Display();
        iret = dobj.Count();
        System.out.println("Number of nodes in the linked list is :"+iret);

        dobj.InsertLast(101);
        

        dobj.Display();

        dobj.DeleteFirst();
        dobj.Display();
        iret = dobj.Count();
        System.out.println("Number of nodes in the linked list is :"+iret);

        dobj.DeleteLast();
        dobj.Display();
        iret = dobj.Count();
        System.out.println("Number of nodes in the linked list is :"+iret);

        dobj.InsertAtPos(105,2);
        dobj.Display();
        iret = dobj.Count();
        System.out.println("Number of nodes in the linked list is :"+iret);

        dobj.DeleteAtPos(2);
        dobj.Display();
        iret = dobj.Count();
        System.out.println("Number of nodes in the linked list is :"+iret);
    }
}