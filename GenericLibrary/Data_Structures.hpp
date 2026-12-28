#include <iostream>
using namespace std;

#pragma pack(1)

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

#pragma pack(1)

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

#pragma pack(1)

template <class T>
class SinglyLL
{
public:
    struct Snode<T> *first;
    int iCount;

    SinglyLL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void DeleteFirst();
    void DeleteLast();
    void InsertAtPos(T iNo, int iPos);
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};

#pragma pack(1)

template <class T>
class SinglyCL
{
public:
    struct Snode<T> *first;
    struct Snode<T> *last;
    int iCount;

    SinglyCL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void DeleteFirst();
    void DeleteLast();
    void InsertAtPos(T iNo, int iPos);
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};

#pragma pack(1)

template <class T>
class DoublyLL
{
public:
    int iCount;
    struct Dnode<T> *first;

    DoublyLL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void DeleteFirst();
    void DeleteLast();
    void InsertAtPos(T iNo, int iPos);
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};

#pragma pack(1)

template <class T>
class DoublyCL
{
public:
    int iCount;
    struct Dnode<T> *first;
    struct Dnode<T> *last;

    DoublyCL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void DeleteFirst();
    void DeleteLast();
    void InsertAtPos(T iNo, int iPos);
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};

#pragma pack(1)

template <class T>
class Stack
{
public:
    int iCount;
    struct Snode<T> *first;

    Stack();
    void push(T iNo);
    int pop();
    void Display();
    int Count();
};

#pragma pack(1)

template <class T>
class Queue
{
public:
    int iCount;
    struct Snode<T> *first;

    Queue();
    void enqueue(T iNo);
    int dequeue();
    void Display();
    int Count();
};

template <class T>
SinglyLL<T>::SinglyLL()
{
    this->iCount = 0;
    this->first = NULL;
}

template <class T>
void SinglyLL<T>::InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

template <class T>
void SinglyLL<T>::InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
    iCount++;
}

template <class T>
void SinglyLL<T>::DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if (first == NULL)
    {
        return;
    }
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        delete temp;
    }
    iCount--;
}

template <class T>
void SinglyLL<T>::DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if (first == NULL)
    {
        return;
    }
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    int i = 0;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyLL<T>::DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;

        delete target;

        iCount--;
    }
}

template <class T>
void SinglyLL<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;
    while (temp != NULL)
    {
        cout << " |" << temp->data << "| ->";
        temp = temp->next;
    }

    cout << "NULL\n";
}

template <class T>
int SinglyLL<T>::Count()
{
    return iCount;
}

template <class T>
SinglyCL<T>::SinglyCL()
{
    this->iCount = 0;
    this->first = NULL;
    this->last = NULL;
}

template <class T>
void SinglyCL<T>::InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if ((first == NULL) && (last == NULL))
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
void SinglyCL<T>::InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>();

    newn->data = iNo;
    newn->next = NULL;

    if ((first == NULL) && (last == NULL))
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
void SinglyCL<T>::DeleteFirst()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete last->next;
    }
    last->next = first;
    iCount--;
}

template <class T>
void SinglyCL<T>::DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;
        while (temp->next != last)
        {
            temp = temp->next;
        }

        last = temp;
        delete temp->next;
    }
    last->next = first;
    iCount--;
}

template <class T>
void SinglyCL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyCL<T>::DeleteAtPos(int iPos)
{
    struct Snode<T> *target = NULL;
    struct Snode<T> *temp = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

template <class T>
void SinglyCL<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;
    do
    {
        cout << " |" << temp->data << "| -> ";
        temp = temp->next;
    } while (temp != last->next);

    cout << "\n";
}

template <class T>
int SinglyCL<T>::Count()
{
    return iCount;
}

template <class T>
DoublyLL<T>::DoublyLL()
{
    this->iCount = 0;
    this->first = NULL;
}

template <class T>
void DoublyLL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL)
    {
        first = newn;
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
void DoublyLL<T>::InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    first->prev = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        newn->prev = temp;
        temp->next = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL<T>::DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

    if (first == NULL)
    {
        return;
    }
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        first->prev = NULL;

        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyLL<T>::DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if (first == NULL)
    {
        return;
    }
    else
    {
        temp = first;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
    int i;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        newn->prev = temp;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void DoublyLL<T>::DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        delete temp->next->prev;
        temp->next->prev = temp;

        iCount--;
    }
}

template <class T>
void DoublyLL<T>::Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    cout << "NULL <=>";
    while (temp != NULL)
    {
        cout << " |" << temp->data << "| <=>";
        temp = temp->next;
    }

    cout << " NULL\n";
}

template <class T>
int DoublyLL<T>::Count()
{
    return iCount;
}

template <class T>
DoublyCL<T>::DoublyCL()
{
    this->iCount = 0;
    this->first = NULL;
    this->last = NULL;
}

template <class T>
void DoublyCL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if ((first == NULL) && (last == NULL))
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
    first->prev = last;
    last->next = first;

    iCount++;
}

template <class T>
void DoublyCL<T>::InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if ((first == NULL) && (last == NULL))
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
    first->prev = last;
    last->next = first;

    iCount++;
}

template <class T>
void DoublyCL<T>::DeleteFirst()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete last->next;
    }
    first->prev = last;
    last->next = first;

    iCount--;
}

template <class T>
void DoublyCL<T>::DeleteLast()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        delete first->prev;
    }
    first->prev = last;
    last->next = first;

    iCount--;
}

template <class T>
void DoublyCL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        newn->prev = temp;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void DoublyCL<T>::DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos = iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        delete temp->next->prev;
        temp->next->prev = temp;

        iCount--;
    }
}

template <class T>
void DoublyCL<T>::Display()
{
    struct Dnode<T> *temp = NULL;

    if ((first == NULL) && (last == NULL))
    {
        cout << "Node is not present\n";
        return;
    }

    temp = first;
    do
    {
        cout << " |" << temp->data << "| <=>";
        temp = temp->next;
    } while (temp != last->next);

    cout << "\n";
}

template <class T>
int DoublyCL<T>::Count()
{
    return iCount;
}

template <class T>
Stack<T>::Stack()
{
    this->iCount = 0;
    this->first = NULL;
}

template <class T>
void Stack<T>::push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
}

template <class T>
int Stack<T>::pop()
{
    struct Snode<T> *temp = NULL;
    int iRet = 0;

    if (first == NULL)
    {
        return EXIT_FAILURE;
    }
    else
    {
        iRet = first->data;
        temp = first;

        first = first->next;
        delete temp;

        iCount--;

        return iRet;
    }
}

template <class T>
void Stack<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;
    while (temp != NULL)
    {
        cout << temp->data << "\n";
        temp = temp->next;
    }

    cout << "\n";
}

template <class T>
int Stack<T>::Count()
{
    return iCount;
}

template <class T>
Queue<T>::Queue()
{
    this->iCount = 0;
    this->first = NULL;
}

template <class T>
void Queue<T>::enqueue(T iNo)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

template <class T>
int Queue<T>::dequeue()
{
    struct Snode<T> *temp = NULL;
    int iRet = 0;

    if (first == NULL)
    {
        return EXIT_FAILURE;
    }
    else
    {
        iRet = first->data;
        temp = first;

        first = first->next;
        delete temp;

        iCount--;
        return iRet;
    }
}

template <class T>
void Queue<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;
    while (temp != NULL)
    {
        cout << temp->data << "\t";
        temp = temp->next;
    }

    cout << "\n";
}

template <class T>
int Queue<T>::Count()
{
    return iCount;
}

int main()
{
    return EXIT_SUCCESS;
}