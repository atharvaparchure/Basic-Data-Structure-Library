class Node
{
    public int data;
    public Node next;
}

class Queuee
{
    private Node first;
    private int iCount;

    public Queuee()
    {
        this.first = null;
        this.iCount = 0;
    }
    public void enqueue(int no)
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
            Node temp = null;
             temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;

    }

    public void dequeue()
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

class QueueX
{
    public static void main(String A[])
    {
        Queuee sobj = new Queuee();

        int iret = 0;
        sobj.enqueue(51);
        sobj.enqueue(21);
        sobj.enqueue(11);

        sobj.Display();

        iret = sobj.Count();
        System.out.println("Number of nodes in the stack :"+iret);

        sobj.dequeue();

        sobj.Display();

        iret = sobj.Count();
        System.out.println("Number of nodes in the stack :"+iret);
    }
}