class Node
{
    public int data;
    public Node next;
    public Node prev;
}

class DoublyCircular 
{
    private Node first;
    private Node last;
    private int iCount;

    public DoublyCircular() 
    {
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int no) 
    {
        Node newn = new Node();
        newn.data = no;

        if (first == null) 
        {
            first = newn;
            last = newn;
            first.next = first;
            first.prev = last;
        } 
        else 
        {
            newn.next = first;
            newn.prev = last;
            first.prev = newn;
            last.next = newn;
            first = newn;
        }
        iCount++;
    }

    public void InsertLast(int no) 
    {

        Node newn = new Node();
        newn.data = no;

        if (first == null) 
        {
            first = newn;
            last = newn;
            first.next = first;
            first.prev = last;
        } 
        else 
        {
            last.next = newn;
            newn.prev = last;
            newn.next = first;
            first.prev = newn;
            last = newn;
        }
        iCount++;
    }

    public void DeleteFirst() 
    {
        if (first == null) 
        {
            System.out.println("No nodes in the linked list to delete");
            return;
        }

        if (first == last) 
        {
            first = null;
            last = null;
        } 
        else 
        {
            first = first.next;
            first.prev = last;
            last.next = first;
        }
        iCount--;
    }

    public void DeleteLast() 
    {
        if (first == null) 
        {
            System.out.println("No nodes in the linked list to delete");
            return;
        }

        if (first == last) 
        {
            first = null;
            last = null;
        } 
        else 
        {
            last = last.prev;
            last.next = first;
            first.prev = last;
        }
        iCount--;
    }

    public void Display() 
    {
        if (first == null) 
        {
            System.out.println("List is empty");
            return;
        }

        Node temp = first;
        do 
        {
            System.out.print("| " + temp.data + " |<=>");
            temp = temp.next;
        } while (temp != first);

        System.out.println("NULL");
    }

    public int Count() 
    {
        return iCount;
    }

    public void InsertAtPos(int no, int pos) 
    {
        if ((pos < 1) || (pos > iCount + 1)) 
        {
            System.out.println("Invalid position");
            return;
        }

        if (pos == 1) 
        {
            InsertFirst(no);
        } 
        else if (pos == iCount + 1) 
        {
            InsertLast(no);
        } 
        else 
        {
            Node newn = new Node();
            newn.data = no;

            Node temp = first;
            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            newn.prev = temp;
            temp.next.prev = newn;
            temp.next = newn;

            iCount++;
        }
    }

    public void DeleteAtPos(int pos) 
    {
        if ((pos < 1) || (pos > iCount)) 
        {
            System.out.println("Invalid position");
            return;
        }

        if (pos == 1) 
        {
            DeleteFirst();
        } 
        else if (pos == iCount) 
        {
            DeleteLast();
        } 
        else 
        {
            Node temp = first;
            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;
            temp.next.prev = temp;

            iCount--;
        }
    }
}


class DoublyCLL 
{
    public static void main(String[] args) 
    {
        DoublyCircular dobj = new DoublyCircular();

        dobj.InsertFirst(51);
        dobj.InsertFirst(21);
        dobj.InsertFirst(11);
        dobj.Display();
        System.out.println("Count: " + dobj.Count());

        dobj.InsertLast(101);
        dobj.InsertLast(111);
        dobj.Display();
        System.out.println("Count: " + dobj.Count());

        dobj.DeleteFirst();
        dobj.Display();
        System.out.println("Count: " + dobj.Count());

        dobj.DeleteLast();
        dobj.Display();
        System.out.println("Count: " + dobj.Count());

        dobj.InsertAtPos(105, 3);
        dobj.Display();
        System.out.println("Count: " + dobj.Count());

        dobj.DeleteAtPos(3);
        dobj.Display();
        System.out.println("Count: " + dobj.Count());
    }
}
