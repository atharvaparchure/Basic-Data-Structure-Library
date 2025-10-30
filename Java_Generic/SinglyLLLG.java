class Node<T>
{
    public T data;
    public Node<T> next;
}

class Singly<T>
{
    private Node<T> first;
    private int iCount;

    public Singly()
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

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }
        iCount++;

    }
    public void InsertLast(T no)
    {
        Node<T> newn = null;
        newn = new Node<T>();

        Node<T> temp = null;

        newn.data = no;
        newn.next = null;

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
            
        }
        iCount++;

    }

    public void DeleteFirst()
    {
        
        if(first == null)
        {
            System.out.println("Linked list is empty");
            return;
        }

        if(first.next == null)
        {            
            first = null;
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
        
        temp = first;
        
        if(first == null)
        {
            System.out.println("Linked list is empty");
            return;
        }
        if(first.next == null)
        {            
            first = null;
        }

        else
        {           
            while(temp.next.next != null)
            {
                temp = temp.next; 
            } 
            temp.next = null;         
           
        }
        
        iCount--;
    }

    public void Display()
    {
        Node<T> temp = null;
        temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" |->");
            temp = temp.next;
        }
        System.out.println("Null");
    }

    public int Count()
    {
        return iCount;
    }

    public void InsertAiPos(T no,int pos)
    {
        Node<T> newn = null;
        if((pos < 0) || (pos > iCount + 1))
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
            int iCnt = 0;
            Node<T> temp = null;
            temp = first;

            for(iCnt = 1; iCnt <= (pos - 2) ; iCnt ++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;
            iCount++;
        }
    }

    public void DeleteAiPos(int pos)
    {
        
        if((pos < 0) || (pos > iCount + 1))
        {
            System.out.println("Invalid position");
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
            int iCnt = 0;
            Node<T> temp = null;
            temp = first;

            for(iCnt = 1; iCnt <= (pos - 2) ; iCnt ++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;
            iCount--;
            
        }
    }

}

class SinglyLLLG
{
    public static void main(String A[])
    {
        
        Singly<Integer> sobj = new Singly<Integer>();
        int iRet = 0;
        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of nodes are:"+iRet);

        sobj.DeleteFirst();

        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of nodes are:"+iRet);

        sobj.InsertAiPos(105,4);
        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of nodes are:"+iRet);

        sobj.DeleteAiPos(4);

        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of nodes are:"+iRet);
    }
}