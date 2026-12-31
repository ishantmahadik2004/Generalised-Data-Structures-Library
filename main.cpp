#include<iostream>
#include "GenericDSA.hpp"
using namespace std;

int main()
{
    cout<<"------------------------------------------------------Singly LL------------------------------------------------------ \n";

    SinglyLL<int> sll;
    int iRetsll = 0;

    cout<<"Insert First \n";
    sll.InsertFirst(51);
    sll.InsertFirst(21);
    sll.InsertFirst(11);
    sll.Display();

    iRetsll = sll.Count();
    cout<<"Number of nodes are: "<<iRetsll<<endl;


    cout<<"Insert Last \n";
    sll.InsertLast(101);
    sll.InsertLast(111);
    sll.InsertLast(121);
    sll.InsertLast(151);
    sll.InsertLast(201);
    sll.InsertLast(111);
    sll.Display();

    iRetsll = sll.Count();
    cout<<"Number of nodes are: "<<iRetsll<<endl;


    cout<<"Delete First\n";
    sll.DeleteFirst();
    sll.Display();

    iRetsll = sll.Count();
    cout<<"Number of nodes are: "<<iRetsll<<endl;


    cout<<"Delete Last\n";
    sll.DeleteLast();
    sll.Display();

    iRetsll = sll.Count();
    cout<<"Number of nodes are: "<<iRetsll<<endl;


    cout<<"Insert At Position\n";
    sll.InsertAtPos(105, 5);
    sll.Display();

    iRetsll = sll.Count();
    cout<<"Number of nodes are: "<<iRetsll<<endl;


    cout<<"Delete At Position\n";
    sll.DeleteAtPos(5);
    sll.Display();

    iRetsll = sll.Count();
    cout<<"Number of nodes are: "<<iRetsll<<endl;

    cout<<"------------------------------------------------------Singly CL------------------------------------------------------ \n";

    SinglyCL<float> scl;
    int iRetscl = 0;

    cout<<"Insert First \n";
    scl.InsertFirst(51.2);
    scl.InsertFirst(21.2);
    scl.InsertFirst(11.2);
    scl.Display();

    iRetscl = scl.Count();
    cout<<"Number of nodes are: "<<iRetscl<<endl;


    cout<<"Insert Last \n";
    scl.InsertLast(101.2);
    scl.InsertLast(111.2);
    scl.InsertLast(121.2);
    scl.InsertLast(151.2);
    scl.InsertLast(201.2);
    scl.InsertLast(201.2);
    scl.Display();

    iRetscl = scl.Count();
    cout<<"Number of nodes are: "<<iRetscl<<endl;


    cout<<"Delete First\n";
    scl.DeleteFirst();
    scl.Display();

    iRetscl = scl.Count();
    cout<<"Number of nodes are: "<<iRetscl<<endl;


    cout<<"Delete Last\n";
    scl.DeleteLast();
    scl.Display();

    iRetscl = scl.Count();
    cout<<"Number of nodes are: "<<iRetscl<<endl;


    cout<<"Insert At Position\n";
    scl.InsertAtPos(105.2, 5);
    scl.Display();

    iRetscl = scl.Count();
    cout<<"Number of nodes are: "<<iRetscl<<endl;


    cout<<"Delete At Position\n";
    scl.DeleteAtPos(5);
    scl.Display();

    iRetscl = scl.Count();
    cout<<"Number of nodes are: "<<iRetscl<<endl;

    cout<<"------------------------------------------------------Doubly LL------------------------------------------------------ \n";

    DoublyLL<double> dll;
    int iRetdll = 0;

    cout<<"Insert First \n";
    dll.InsertFirst(51.225);
    dll.InsertFirst(21.225);
    dll.InsertFirst(11.225);
    dll.Display();

    iRetdll = dll.Count();
    cout<<"Number of nodes are: "<<iRetdll<<endl;


    cout<<"Insert Last \n";
    dll.InsertLast(101.225);
    dll.InsertLast(111.225);
    dll.InsertLast(121.225);
    dll.InsertLast(151.225);
    dll.InsertLast(201.225);
    dll.InsertLast(211.225);
    dll.Display();

    iRetdll = dll.Count();
    cout<<"Number of nodes are: "<<iRetdll<<endl;


    cout<<"Delete First \n";
    dll.DeleteFirst();
    dll.Display();

    iRetdll = dll.Count();
    cout<<"Number of nodes are: "<<iRetdll<<endl;


    cout<<"Delete Last \n";
    dll.DeleteLast();
    dll.Display();

    iRetdll = dll.Count();
    cout<<"Number of nodes are: "<<iRetdll<<endl;


    cout<<"Insert At Pos \n";
    dll.InsertAtPos(105.2, 5);
    dll.Display();

    iRetdll = dll.Count();
    cout<<"Number of nodes are: "<<iRetdll<<endl;


    cout<<"Delete At Pos \n";
    dll.DeleteAtPos(5);
    dll.Display();

    iRetdll = dll.Count();
    cout<<"Number of nodes are: "<<iRetdll<<endl;

    cout<<"------------------------------------------------------Doubly CL------------------------------------------------------ \n";

    DoublyCL<int> dcl;
    int iRetdcl = 0;

    cout<<"Insert First \n";
    dcl.InsertFirst(51);
    dcl.InsertFirst(21);
    dcl.InsertFirst(11);
    dcl.Display();

    iRetdcl = dcl.Count();
    cout<<"Number of elements are: "<<iRetdcl<<endl;


    cout<<"Insert Last \n";
    dcl.InsertLast(101);
    dcl.InsertLast(111);
    dcl.InsertLast(121);
    dcl.InsertLast(151);
    dcl.InsertLast(201);
    dcl.InsertLast(211);
    dcl.Display();

    iRetdcl = dcl.Count();
    cout<<"Number of elements are: "<<iRetdcl<<endl;


    cout<<"Delete First \n";
    dcl.DeleteFirst();
    dcl.Display();

    iRetdcl = dcl.Count();
    cout<<"Number of elements are: "<<iRetdcl<<endl;


    cout<<"Delete Last \n";
    dcl.DeleteLast();
    dcl.Display();

    iRetdcl = dcl.Count();
    cout<<"Number of elements are: "<<iRetdcl<<endl;


    cout<<"Insert At Pos \n";
    dcl.InsertAtPos(105, 5);
    dcl.Display();

    iRetdcl = dcl.Count();
    cout<<"Number of elements are: "<<iRetdcl<<endl;


    cout<<"Delete At Pos \n";
    dcl.DeleteAtPos(5);
    dcl.Display();

    iRetdcl = dcl.Count();
    cout<<"Number of elements are: "<<iRetdcl<<endl;

    cout<<"------------------------------------------------------Stack------------------------------------------------------ \n";

    Stack<float> stack;
    float stackpop = 0;
    int countStackElements = 0;

    stack.Push(11.2);
    stack.Push(21.2);
    stack.Push(51.2);
    stack.Push(101.2);
    stack.Push(111.2);
    stack.Push(121.2);

    countStackElements = stack.Count();
    cout<<"Number of elements are: "<<countStackElements<<endl;
    cout<<"Stack elements after push operation\n";
    stack.Display();

    stackpop = stack.Pop();
    cout<<"Poped element is: "<<stackpop<<endl;

    stackpop = stack.Pop();
    cout<<"Poped element is: "<<stackpop<<endl;
    cout<<"\n";

    countStackElements = stack.Count();
    cout<<"Number of elements are: "<<countStackElements<<endl;
    cout<<"Stack elements after pop operation\n";
    stack.Display();

    cout<<"------------------------------------------------------Queue------------------------------------------------------ \n";

    Queue<float> queue;
    int countQueueElements = 0;
    float queueremove = 0;

    queue.Enqueue(11.2);
    queue.Enqueue(21.2);
    queue.Enqueue(51.2);
    queue.Enqueue(101.2);
    queue.Enqueue(111.2);
    queue.Enqueue(121.2);

    countQueueElements = queue.Count();
    cout<<"Number of elements are: "<<countQueueElements<<endl;
    queue.Display();

    queueremove = queue.Dequeue();
    cout<<"Removed element is: "<<queueremove<<endl;

    queueremove = queue.Dequeue();
    cout<<"Removed element is: "<<queueremove<<endl;
    

    countQueueElements = queue.Count();
    cout<<"Number of elements are: "<<countQueueElements<<endl;
    queue.Display();

    return EXIT_SUCCESS;
}