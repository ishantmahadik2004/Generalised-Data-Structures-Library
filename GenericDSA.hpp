#include<iostream>

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //SinglyLL
template <class T>
class SinglyLL
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        SinglyLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int iPos);
        void DeleteAtPos(int iPos);
        ~SinglyLL();
};

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //SinglyCL
template <class T>
class SinglyCL
{
    private:
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;

    public:
        SinglyCL();
        ~SinglyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int iPos);
        void DeleteAtPos(int iPos);
};

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //DoublyLL
template <class T>
class DoublyLL
{
    private:
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;

    public:
        DoublyLL();
        ~DoublyLL(); 
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int iPos);
        void DeleteAtPos(int iPos);
};

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //DoublyCL
template <class T>
class DoublyCL
{
    private:
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;

    public:
        DoublyCL();
        ~DoublyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int iPos);
        void DeleteAtPos(int iPos);
};

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //Stack
template <class T>
class Stack
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Stack();
        ~Stack();
        void Push(T no);
        T Pop();
        void Display();
        int Count();
};

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //Queue
template <class T>
class Queue
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Queue();
        ~Queue();
        void Enqueue(T no);
        T Dequeue();
        void Display();
        int Count();
};

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //SinglyLL Implementation
template <class T>
SinglyLL<T> :: SinglyLL()
{
    std::cout<<"Inside Constructor of SinglyLL \n";
    this->first =  NULL;
    this->iCount = 0;
}

template <class T>
SinglyLL<T> :: ~SinglyLL()
{
    struct Snode<T> *temp = NULL;

    while(this->first != NULL)
    {
        temp = first;
        this->first = this->first->next;

        delete temp;
    }
    this->iCount = 0;
}

template <class T>
void SinglyLL<T> :: InsertFirst(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first = newn;
    }


    this->iCount++;
}

template <class T>
void SinglyLL<T> :: InsertLast(T no)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }

    this->iCount++;
}

template <class T>
void SinglyLL<T> :: DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;

        delete temp;
    }

    this->iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;

        temp->next = NULL;
    }

    this->iCount--;
}

template <class T>
void SinglyLL<T> :: Display()
{
    if(this->first == NULL)
    {
        return;
    }

    struct Snode<T> *temp = NULL;

    temp =  this->first;

    while(temp != NULL)
    {
        std::cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    std::cout<<"NULL \n";
}

template <class T>
int SinglyLL<T> :: Count()
{
    return this->iCount;
}

template <class T>
void SinglyLL<T> :: InsertAtPos(T no, int iPos)
{
    int i = 0;
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount + 1))
    {
        std::cout<<"Invalid Position \n";

        return;
    }

    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        temp = this->first;

        newn = new struct Snode<T>;

        newn->data = no;
        newn->next = NULL;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}

template <class T>
void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;
    struct Snode<T> *target = NULL;
    struct Snode<T> *temp = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount))
    {
        std::cout<<"Invalid Position \n";

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = temp->next->next;

        delete target;

        this->iCount--;
    }
}

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //SinglyCL Implementation
template <class T>
SinglyCL<T> :: SinglyCL()
{
    std::cout<<"Inside constructor of SinglyCL \n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
SinglyCL<T> :: ~SinglyCL()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    struct Snode<T> *temp = NULL;

    last->next = NULL;
    while(first != NULL)
    {
        temp = first;

        first = first->next;
        delete temp;
    }
    last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCL<T> :: InsertFirst(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if((first == NULL) &&  (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertLast(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if((first == NULL) &&  (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;
    iCount++;
}

template <class T>
void SinglyCL<T> :: DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        delete temp;

        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp->next != last)
        {
            temp = temp->next;
        }
        delete last;
    
        last = temp;
        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCL<T> :: Display()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    struct Snode<T> *temp = NULL;

    temp = first;
    
    do
    {
        std::cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    } 
    while (temp != last->next);
    std::cout<<"\n";
}

template <class T>
int SinglyCL<T> :: Count()
{
    return iCount;
}

template <class T>
void SinglyCL<T> :: InsertAtPos(T no, int iPos)
{
    int i = 0;
    struct Snode<T> *temp = NULL;
    struct Snode<T> *newn = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount + 1))
    {
        std::cout<<"Error: Invalid position \n";

        return;
    }

    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        temp = first;

        newn = new struct Snode<T>;

        newn->data = no;
        newn->next = NULL;

        for(i = 1; i <iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyCL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount))
    {
        std::cout<<"Error: Invalid position \n";

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i <iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = target->next;

        delete target;

        iCount--;
    }
}
//-------------------------------------------------------------------------------------------------------------------------------
                                                            //DoublyLL Implementation
template <class T>
DoublyLL<T> :: DoublyLL()
{
    std::cout<<"Inside constructor of DoublyLL \n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
DoublyLL<T> :: ~DoublyLL()
{
    struct Dnode<T> *temp = NULL;

    while(first != NULL)
    {   
        temp = first;
        first = first->next;

        delete temp;
    }
    last = NULL;
    iCount = 0;
}

template <class T>
void DoublyLL<T> :: InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;

        first->prev = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        delete last->next;

        last->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: Display()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    struct Dnode<T> *temp = NULL;

    temp = first;

    std::cout<<"NULL <=> ";
    while(temp != NULL)
    {
        std::cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }
    std::cout<<"NULL \n";
}

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T no, int iPos)
{
    int i = 0;
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount + 1))
    {
        std::cout<<"Error: Invalid position \n";

        return;
    }

    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        temp = first;

        newn = new struct Dnode<T>;

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;
    struct Dnode<T> *target = NULL;
    struct Dnode<T> *temp = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount))
    {
        std::cout<<"Error: Invalid position \n";

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;
        
        iCount--;
    }
}

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //DoublyCL Implementation
template <class T>
DoublyCL<T> :: DoublyCL()
{
    std::cout<<"Inside constructor of DoublyCL \n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
DoublyCL<T> :: ~DoublyCL()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    struct Dnode<T> *temp = NULL;

    last->next = NULL;

    while(first != NULL)
    {
        temp = first;
        
        first = first->next;
        delete temp;
    }
    last = NULL;
    iCount = 0;
}

template <class T>
void DoublyCL<T> :: InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }
    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;

        last = newn;
    }
    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;

        delete first->prev;

        last->next = first;
        first->prev = last;
    }
    iCount--;

}

template <class T>
void DoublyCL<T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;

        delete last->next;

        last->next = first;
        first->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCL<T> :: Display()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    struct Dnode<T> *temp = NULL;

    temp = first;
    std::cout<<"<=> ";
    do
    {
        std::cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    } 
    while (temp != last->next);

    std::cout<<"\n";
}

template <class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}

template <class T>
void DoublyCL<T> :: InsertAtPos(T no, int iPos)
{
    int i = 0;
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount + 1))
    {
        std::cout<<"Error: Invalid position \n";

        return;
    }

    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        temp = first;

        newn = new struct Dnode<T>;
        
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;
    struct Dnode<T> *target = NULL;
    struct Dnode<T> *temp = NULL;

    //Filter
    if((iPos < 1) || (iPos > iCount))
    {
        std::cout<<"Error: Invalid position \n";

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //Stack
template <class T>
Stack<T> :: Stack()
{
    std::cout<<"Inside constructor of Stack \n";
    this->first = NULL;
    this->iCount = 0;
}

template <class T>
Stack<T> :: ~Stack()
{
    struct Snode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;

        first = first->next;
        delete temp;
    }
    iCount = 0;
}

template <class T>
void Stack<T> :: Push(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    
    newn->next = first;
    first = newn;
    
    iCount++;
}

template <class T>
T Stack<T> :: Pop()
{
    struct Snode<T> *temp = NULL;
    T ret = T();

    if(first == NULL)
    {
        return T();
    }
    else
    {
        temp = first;

        ret = first->data;
        first = first->next;
        delete temp;

        iCount--;

        return ret;
    }
}

template <class T>
void Stack<T> :: Display()
{
    if(first == NULL)
    {
        return;
    }

    struct Snode<T> *temp = NULL;

    temp = first;
    while(temp != NULL)
    {
        std::cout<<temp->data<<std::endl;
        temp = temp->next;
    }
    std::cout<<"\n";
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

//-------------------------------------------------------------------------------------------------------------------------------
                                                            //Queue Implementation
template <class T>
Queue<T> :: Queue()
{
    std::cout<<"Inside constructor of Queue \n";
    this->first = NULL;
    this->iCount = 0;
}

template <class T>
Queue<T> :: ~Queue()
{
    struct Snode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;

        first = first->next;
        delete temp;
    }
    iCount = 0;
}

template <class T>
void Queue<T> :: Enqueue(T no)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new struct Snode<T>;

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
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

template <class T>
T Queue<T> :: Dequeue()
{
    struct Snode<T> *temp = NULL;
    T ret = T();

    if(first == NULL)
    {
        return T();
    }
    else
    {
        temp = first;

        ret = first->data;
        first = first->next;
        delete temp;

        iCount--;

        return ret;
    }
}

template <class T>
void Queue<T> :: Display()
{
    if(first == NULL)
    {
        return;
    }

    struct Snode<T> *temp = NULL;
    
    temp = first;
    while(temp != NULL)
    {
        std::cout<<"| "<<temp->data<<" | - ";
        temp = temp->next;
    }
    std::cout<<"\n";
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

//-------------------------------------------------------------------------------------------------------------------------------
