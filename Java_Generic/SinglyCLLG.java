class Node<T>
{
    public T data;
    public Node<T> next;
}

class Singly<T>
{
    private Node<T> first;
    private Node<T> last;
    private int iCount;

    public Singly()
    {
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(T no)
    {
        Node<T> newn = new Node<T>();
        newn.data = no;
        newn.next = null;
       

        if(first == null)
        {
            first = newn;
            last = newn;
            last.next = first;
        }
        else
        {
            newn.next = first;
            first = newn;
            last.next = first;
        }
        iCount++;

    }

    public void InsertLast(T no)
    {
        Node<T> newn = new Node<T>();
        newn.data = no;
        newn.next = null;
       

        if(first == null)
        {
            first = newn;
            last = newn;
            last.next = first;
        }
        else
        {
            last.next = newn;
            last = newn;
            last.next = first;
        }
        iCount++;

    }

    public void DeleteFirst()
    {
        if(first == null)
        {
            System.out.println("NO nodes in the linked list to delete");
            return;
        }
        else
        {
            first = first.next;
            last.next = first;
        }
        
        iCount--;

    }

    public void DeleteLast()
    {
        if(first == null)
        {
            System.out.println("NO nodes in the linked list to delete");
            return;
        }
        if(first.next == null)
        {
            first = null;
            last = null;
        }
        else
        {
            Node<T> temp = null;
            temp = first;

            while(temp.next != last)
            {
                temp = temp.next;
            }
            temp.next = first;
            last = temp;
            last.next = first;
        }
        iCount--;

    }

    public void Display()
    {
        Node<T> temp = null;
        temp = first;
        do
        {
            System.out.print("| "+temp.data+" |->");
            temp = temp.next;
        }while(temp != first);

        System.out.println("NULL");

    }

    public int Count()
    {
        return iCount;
    }

    public void InsertAtPos(T no, int pos)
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
            last.next = first;
            iCount++;
        }

    }

    public void DeleteAtPos(int pos)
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

class SinglyCLLG
{
    public static void main(String A[])
    {
        Singly<Integer> sobj = new Singly<Integer>();
        int iRet = 0;
        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes in the linked list are: "+iRet);

        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.InsertLast(121);

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes in the linked list are: "+iRet);

        sobj.DeleteFirst();

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes in the linked list are: "+iRet);

        sobj.DeleteLast();

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes in the linked list are: "+iRet);

        sobj.InsertAtPos(105,4);
        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of nodes are:"+iRet);

        sobj.DeleteAtPos(4);

        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of nodes are:"+iRet);

    }
}