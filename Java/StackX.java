class Node
{
    public int data;
    public Node next;
}

class Stackk
{
    private Node first;
    private int iCount;

    public Stackk()
    {
        this.first = null;
        this.iCount = 0;
    }
    public void push(int no)
    {
        Node newn = null;
        newn = new Node();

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

    public void pop()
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

    public void Display()
    {
        Node temp = null;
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

}

class StackX
{
    public static void main(String A[])
    {
        Stackk sobj = new Stackk();

        int iret = 0;
        sobj.push(51);
        sobj.push(21);
        sobj.push(11);

        sobj.Display();

        iret = sobj.Count();
        System.out.println("Number of nodes in the stack :"+iret);

        sobj.pop();

        sobj.Display();

        iret = sobj.Count();
        System.out.println("Number of nodes in the stack :"+iret);
    }
}