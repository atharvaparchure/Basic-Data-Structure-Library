class Node<T>
{
    public T data;
    public Node<T> next;
}

class Stackk<T>
{
    private Node<T> first;
    private int iCount;

    public Stackk()
    {
        this.first = null;
        this.iCount = 0;
    }
    public void push(T no)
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

}

class StackXG
{
    public static void main(String A[])
    {
        Stackk<Integer> sobj = new Stackk<Integer>();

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