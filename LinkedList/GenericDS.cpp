/////////////////////////////////////////////
// Inclusion of header files
/////////////////////////////////////////////

#include<iostream>
using namespace std;
#pragma pack(1)
///////////////////////////////////////////////////////
//
// Singly Linear Linked List
//
///////////////////////////////////////////////////////


template <class T>
struct Snode
{
    T data;
    struct Snode<T> * next;
};

///////////////////////////////////////////////////////
//
// class Declaration
//
///////////////////////////////////////////////////////

template <class T>
class SinglyLL
{
    private :
        struct Snode<T> * first;
        int iCount;

    public : 
        SinglyLL();

        void Display();
        int Count();

        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T No, int iPos);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
};
//////////////////////////////////////////////////////////
//
// Function name : Constructor of SinglyLL.
//
//////////////////////////////////////////////////////////

template <class T>
SinglyLL<T> :: SinglyLL()
{
    this->first = NULL;
    this->iCount = 0;
}

//////////////////////////////////////////////////////////
//
// Function name :  Display.
// Description :    To Display the elements 
//                  of the Linked List
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
void SinglyLL<T> :: Display()
{
    struct Snode<T> * temp = NULL;
    temp = this->first;

    printf("NULL ->");
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    printf(" NULL\n");
   
}
//////////////////////////////////////////////////////////
//
// Function name :  Count
// Description :    To count the elements 
//                  of the Linked List
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
int SinglyLL<T> :: Count()
{
    return iCount;
}

//////////////////////////////////////////////////////////
//
// Function name :  InsertFirst
// Description :    To Insert the elements at first 
//                  position of the Linked List
// Input :          Element to Insert
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
void SinglyLL<T> :: InsertFirst(T No)
{
    struct Snode<T> * newn = NULL;
    newn = new struct Snode<T>;

    newn->data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first = newn;
    }

    iCount++;
}

//////////////////////////////////////////////////////////
//
// Function name :  InsertLast
// Description :    To Insert the elements at Last 
//                  position of the Linked List
// Input :          Element to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void SinglyLL<T> :: InsertLast(T No)
{
    struct Snode<T>  * newn = NULL;
    newn = new struct Snode<T>;
    struct Snode<T>  *  temp = NULL;

    newn->data = No;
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
    this->iCount++;
}

//////////////////////////////////////////////////////////
//
// Function name :  InsertAtPos
// Description :    To Insert the elements at any 
//                  position of the Linked List
// Input :          Element to Insert, position where 
//                  element want to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void SinglyLL<T> :: InsertAtPos(T No, int iPos)
{
    int i = 0;
    struct Snode<T> * temp = NULL;
    struct Snode<T> * newn = NULL;

    if(iPos < 1 || iPos > iCount + 1)
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(No);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = No;
        newn->next = NULL;

        temp = first;

        for(i = 1 ; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

//////////////////////////////////////////////////////////
//
// Function name :  DeleteFirst
// Description :    To delete the first elements
//                  of the Linked List
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>

void SinglyLL<T> :: DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        struct Snode<T> * temp = NULL;
        temp = this->first;
        this->first = first->next;
        delete temp;
    }
    this->iCount--;
}

//////////////////////////////////////////////////////////
//
// Function name :  DeleteLast
// Description :    To delete the last elements
//                  of the Linked List
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>

void SinglyLL<T> :: DeleteLast()
{
    struct Snode<T> * temp = NULL;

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

//////////////////////////////////////////////////////////
//
// Function name :  DeleteAtPos
// Description :    To delete the last elements
//                  of the Linked List
// Input :          Position of element which user want 
//                  to delete
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////


template <class T>

void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;
    struct Snode <T> * temp = NULL;
    struct Snode <T> * target = NULL;

    if((iPos < 1 ) || (iPos > iCount))
    {
        cout<<"Invalid Postion";
        return;
    }

    if(iPos == 1)
    {
        this->DeleteFirst();
    }
    else if(iPos == iCount)
    {
        this->DeleteLast();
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
        delete target;

        this->iCount--;
    }

}


//////////////////////////////////////////////////////////
//
//  End of Singly Linear Linked List
//
//////////////////////////////////////////////////////////

///////////////////////////////////////////////////////
//
// Singly Circular Linked List
//
///////////////////////////////////////////////////////


#pragma pack(1)

template <class T>
struct anode
{
    T data;
    struct anode<T> *next;
};

///////////////////////////////////////////////////////
//
// class Declaration
//
///////////////////////////////////////////////////////

template <class T>
class SinglyCL
{
    private:
        struct anode<T> *first;
        struct anode<T> *last;
        int iCount;

    public:
        SinglyCL();
        

        void Display();

        int Count();

        void InsertFirst(T iNo);

        void InsertLast(T iNo);

        void InsertAtPos(T iNo, int iPos);

        void DeleteFirst();

        void DeleteLast();

        void DeleteAtPos(int iPos);

        
};

//////////////////////////////////////////////////////////
//
// Function name : Constructor of SinglyLL.
//
//////////////////////////////////////////////////////////

template <class T>
SinglyCL<T> :: SinglyCL()
{
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;

}

template <class T>
void SinglyCL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct anode<T> *temp = first;

    do
    {
        cout<<"| "<<temp->data<<" |->";
        temp = temp->next;

    } while(temp != first);

    cout<<endl;
}

template <class T>
int SinglyCL<T>::Count()
{
    return iCount;
}
//////////////////////////////////////////////////////////
//
// Function name :  InsertFirst
// Description :    To Insert the elements at first 
//                  position of the Linked List
// Input :          Element to Insert
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
void SinglyCL<T>::InsertFirst(T iNo)
{
    struct anode<T> *newn = NULL;

    newn = new anode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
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
//////////////////////////////////////////////////////////
//
// Function name :  InsertLast
// Description :    To Insert the elements at Last 
//                  position of the Linked List
// Input :          Element to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void SinglyCL<T>::InsertLast(T iNo)
{
    struct anode<T> *newn = NULL;

    newn = new anode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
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
//////////////////////////////////////////////////////////
//
// Function name :  InsertAtPos
// Description :    To Insert the elements at any 
//                  position of the Linked List
// Input :          Element to Insert, position where 
//                  element want to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////
template <class T>
void SinglyCL<T>::InsertAtPos(T iNo, int iPos)
{
    int i = 0;

    struct anode<T> *temp = NULL;
    struct anode<T> *newn = NULL;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new anode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}
//////////////////////////////////////////////////////////
//
// Function name :  DeleteFirst
// Description :    To delete the first elements
//                  of the Linked List
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////
template <class T>
void SinglyCL<T>::DeleteFirst()
{
    if(first == NULL && last == NULL)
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

        delete last->next;

        last->next = first;
    }

    iCount--;
}

template <class T>
void SinglyCL<T>::DeleteLast()
{
    struct anode<T> *temp = NULL;

    if(first == NULL && last == NULL)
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

//////////////////////////////////////////////////////////
//
// Function name :  DeleteAtPos
// Description :    To delete the last elements
//                  of the Linked List
// Input :          Position of element which user want 
//                  to delete
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////



template <class T>
void SinglyCL<T>::DeleteAtPos(int iPos)
{
    int i = 0;

    struct anode<T> *temp = NULL;
    struct anode<T> *target = NULL;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position"<<endl;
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

        delete target;

        iCount--;
    }
}

///////////////////////////////////////////////////////
//
// Doubly Linear Linked List
//
///////////////////////////////////////////////////////


#pragma pack(1)

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};
///////////////////////////////////////////////////////
//
// class Declaration
//
///////////////////////////////////////////////////////


template <class T>
class DoublyLL
{
    public:

        struct Dnode<T> *first;
        int iCount;

        DoublyLL();

        void Display();
        int Count();

        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
};
//////////////////////////////////////////////////////////
//
// Function name : Constructor of DoublyLL.
//
//////////////////////////////////////////////////////////

template <class T>
DoublyLL<T> :: DoublyLL()
{
    cout<<"DoublyLL object gets created successfully\n";

    first = NULL;
    iCount = 0;
}
//////////////////////////////////////////////////////////
//
// Function name :  Display.
// Description :    To Display the elements 
//                  of the Linked List
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    cout<<"NULL <=> ";

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | <=> ";

        temp = temp->next;
    }

    cout<<" NULL"<<endl;
}

template <class T>
int DoublyLL<T> :: Count()
{
    struct Dnode<T> *temp = NULL;
    int iCount = 0;

    temp = first;

    while(temp != NULL)
    {
        iCount++;

        temp = temp->next;
    }

    return iCount;
}
//////////////////////////////////////////////////////////
//
// Function name :  InsertFirst
// Description :    To Insert the elements at first 
//                  position of the Linked List
// Input :          Element to Insert
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////


template <class T>
void DoublyLL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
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
//////////////////////////////////////////////////////////
//
// Function name :  InsertLast
// Description :    To Insert the elements at Last 
//                  position of the Linked List
// Input :          Element to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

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
        newn->prev = temp;
    }

    iCount++;
}
//////////////////////////////////////////////////////////
//
// Function name :  InsertAtPos
// Description :    To Insert the elements at any 
//                  position of the Linked List
// Input :          Element to Insert, position where 
//                  element want to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    int i = 0;

    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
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

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;

        temp->next->prev = newn;
        temp->next = newn;

        iCount++;
    }
}
//////////////////////////////////////////////////////////
//
// Function name :  DeleteFirst
// Description :    To delete the first elements
//                  of the Linked List
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////
template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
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
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    iCount--;
}
//////////////////////////////////////////////////////////
//
// Function name :  DeleteAtPos
// Description :    To delete the last elements
//                  of the Linked List
// Input :          Position of element which user want 
//                  to delete
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////



template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;

    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position"<<endl;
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
        target->next->prev = temp;

        delete target;

        iCount--;
    }
}

//////////////////////////////////////////////////////////
//
//  End of Doubly Linear Linked List
//
//////////////////////////////////////////////////////////




//////////////////////////////////////////////////////////
//
//  Doubly Circular Linked List
//
//////////////////////////////////////////////////////////

#pragma pack(1)

template <class T>
struct cnode
{
    T data;
    struct cnode<T> *next;
    struct cnode<T> *prev;
};
///////////////////////////////////////////////////////
//
// class Declaration
//
///////////////////////////////////////////////////////



template <class T>
class DoublyCL
{
    public:

        struct cnode<T> *first;
        struct cnode<T> *last;
        int iCount;

        DoublyCL();

        void Display();
        int Count();

        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);

      
};
//////////////////////////////////////////////////////////
//
// Function name : Constructor of DoublyCL.
//
//////////////////////////////////////////////////////////

template <class T>
DoublyCL<T> :: DoublyCL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}
//////////////////////////////////////////////////////////
//
// Function name :  Display.
// Description :    To Display the elements 
//                  of the Linked List
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
void DoublyCL<T> :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct cnode<T> *temp = NULL;

    temp = first;

    cout<<" <=> ";

    do
    {
        cout<<"| "<<temp->data<<" | <=> ";

        temp = temp->next;

    }while(temp != first);

    cout<<endl;
}

//////////////////////////////////////////////////////////
//
// Function name :  Count
// Description :    To count the elements 
//                  of the Linked List
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}
//////////////////////////////////////////////////////////
//
// Function name :  InsertFirst
// Description :    To Insert the elements at first 
//                  position of the Linked List
// Input :          Element to Insert
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////


template <class T>
void DoublyCL<T> :: InsertFirst(T iNo)
{
    struct cnode<T> *newn = NULL;

    newn = new cnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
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
//////////////////////////////////////////////////////////
//
// Function name :  InsertLast
// Description :    To Insert the elements at Last 
//                  position of the Linked List
// Input :          Element to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyCL<T> :: InsertLast(T iNo)
{
    struct cnode<T> *newn = NULL;

    newn = new cnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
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
//////////////////////////////////////////////////////////
//
// Function name :  InsertAtPos
// Description :    To Insert the elements at any 
//                  position of the Linked List
// Input :          Element to Insert, position where 
//                  element want to Insert
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    int i = 0;

    struct cnode<T> *temp = NULL;
    struct cnode<T> *newn = NULL;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new cnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;

        temp->next->prev = newn;
        temp->next = newn;

        iCount++;
    }
}
//////////////////////////////////////////////////////////
//
// Function name :  DeleteFirst
// Description :    To delete the first elements
//                  of the Linked List
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyCL<T> :: DeleteFirst()
{
    struct cnode<T> *temp = NULL;

    if(first == NULL && last == NULL)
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
        first->prev = last;
    }

    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteLast()
{
    struct cnode<T> *temp = NULL;

    if(first == NULL && last == NULL)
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
        temp = last;

        last = last->prev;

        last->next = first;
        first->prev = last;

        delete temp;
    }

    iCount--;
}

//////////////////////////////////////////////////////////
//
// Function name :  DeleteAtPos
// Description :    To delete the last elements
//                  of the Linked List
// Input :          Position of element which user want 
//                  to delete
// Author :         Chaitali Nagare
//
//////////////////////////////////////////////////////////


template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;

    struct cnode<T> *temp = NULL;
    struct cnode<T> *target = NULL;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position"<<endl;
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
        target->next->prev = temp;

        delete target;

        iCount--;
    }
}

//////////////////////////////////////////////////////////
//
//  End of Doubly Circular Linked List
//
//////////////////////////////////////////////////////////


///////////////////////////////////////////////////////
//
// STACK
//
///////////////////////////////////////////////////////

template <class T>
struct Stnode

{
    T data;
    struct Stnode
     *next;
};
///////////////////////////////////////////////////////
//
// class Declaration
//
///////////////////////////////////////////////////////


template <class T>
class Stack
{
    public:
        struct Stnode
        <T> *first;
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};
//////////////////////////////////////////////////////////
//
// Function name : Constructor of STACK.
//
//////////////////////////////////////////////////////////

template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object gets created succesfully\n";
    
    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: push(T iNo)
{
    struct Stnode
    <T> *newn = NULL;

    newn = new Stnode
    <T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T> :: pop()
{
    T iRet;
    struct Stnode
    <T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first -> next;
        delete temp;

        iCount--;

        return iRet;
    }
}
//////////////////////////////////////////////////////////
//
// Function name :  Display.
// Description :    To Display the elements 
//                  of the Stack
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////
template <class T>
void Stack<T> :: Display()
{
    struct Stnode
    <T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<endl;
}

//////////////////////////////////////////////////////////
//
// Function name :  Count
// Description :    To count the elements 
//                  of the Linked List
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////


template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

///////////////////////////////////////////////////////
//
// QUEUE
//
///////////////////////////////////////////////////////

template <class T>
struct qnode

{
    T data;
    struct qnode *next;
};
///////////////////////////////////////////////////////
//
// class Declaration
//
///////////////////////////////////////////////////////


template <class T>
class Queue
{
    public:
        struct qnode<T> *first;
        struct qnode<T> *last;
        int iCount;

        Queue();

        void Enqueue(T iNo);
        T Dequeue();

        void Display();
        int Count();
};
//////////////////////////////////////////////////////////
//
// Function name : Constructor of QUEUE.
//
//////////////////////////////////////////////////////////

template <class T>
Queue<T> :: Queue()
{
    cout<<"Queue object gets created successfully\n";

    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void Queue<T> :: Enqueue(T iNo)
{
    struct qnode<T> *newn = NULL;

    newn = new qnode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    iCount++;
}

template <class T>
T Queue<T> :: Dequeue()
{
    T iRet;
    struct qnode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty\n";
        return T();
    }
    else if(first == last)
    {
        iRet = first->data;

        delete first;

        first = NULL;
        last = NULL;

        iCount--;

        return iRet;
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
//////////////////////////////////////////////////////////
//
// Function name :  Display.
// Description :    To Display the elements 
//                  of the stack
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
void Queue<T> :: Display()
{
    struct qnode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\t";
        temp = temp->next;
    }

    cout<<endl;
}

//////////////////////////////////////////////////////////
//
// Function name :  Count
// Description :    To count the elements 
//                  of the queue
// Author :        Chaitali Nagare

//
//////////////////////////////////////////////////////////

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

 
int main()
{
    cout<< "======== Data Structure Library ============"<<endl;

    cout<<endl;
    cout<<"----- Singly Linear LinkedList-------"<<endl;
    SinglyLL <int> sobj;


    //  Insertion
    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.InsertLast(101);
    sobj.InsertLast(111);


    //  Deletion
    sobj.DeleteFirst();
    sobj.DeleteLast();

    //  Insertion at specific position
    sobj.InsertAtPos(105,4);
    
    //  Deletion at specific position
    sobj.DeleteAtPos(3);

    //  Display
    sobj.Display();

    //  Count
    sobj.Count();

    cout<<endl;

    cout<<"----- Doubly Linear LinkedList-------"<<endl;
    cout<<endl;

    DoublyLL<float> fobj;

    //  Insertion
    fobj.InsertFirst(34.6);
    fobj.InsertFirst(21.78);
    fobj.InsertFirst(12.56);

    fobj.InsertLast(101.34);
    fobj.InsertLast(111.45);


    //  Deletion
    fobj.DeleteFirst();
    fobj.DeleteLast();

    //  Insertion at specific position
    fobj.InsertAtPos(105,4);
    
    //  Deletion at specific position
    fobj.DeleteAtPos(3);

    //  Display
    fobj.Display();

    //  Count
    fobj.Count();

    cout<<endl;

    cout<<"----- Singly Circular LinkedList-------"<<endl;
    SinglyCL <int> cobj; //float


    //  Insertion
    cobj.InsertFirst(51);
    cobj.InsertFirst(21);
    cobj.InsertFirst(11);

    cobj.InsertLast(101);
    cobj.InsertLast(111);


    //  Deletion
    cobj.DeleteFirst();
    cobj.DeleteLast();

    //  Insertion at specific position
    cobj.InsertAtPos(105,4);
    
    //  Deletion at specific position
    cobj.DeleteAtPos(3);

    //  Display
    cobj.Display();

    //  Count
    cobj.Count();

    cout<<endl;

    cout<<"----- Doubly Circular  LinkedList-------"<<endl;
    DoublyCL <float> dobj;

    
    //  Insertion
    dobj.InsertFirst(3.4);
    dobj.InsertFirst(5.6);
    dobj.InsertFirst(1.5);

    dobj.InsertLast(200);
    dobj.InsertLast(300);


    //  Deletion
    dobj.DeleteFirst();
    dobj.DeleteLast();

    //  Insertion at specific position
    dobj.InsertAtPos(105,4);
    
    //  Deletion at specific position
    dobj.DeleteAtPos(3);

    //  Display
    dobj.Display();

    //  Count
    dobj.Count();

    cout<<endl;

    cout<<"----- Stack implementaion -------"<<endl;

    Stack<char> *stack1obj = new Stack<char>();
    
    
    stack1obj->push('C');
    stack1obj->push('H');
    stack1obj->push('A');
    stack1obj->push('I');
    
    stack1obj->Display();

    cout<<"Removed element : "<<stack1obj->pop()<<"\n";
    

    cout<<"Number of elements : "<<stack1obj->Count()<<"\n";
    
   delete stack1obj;

    cout<<"----- Queue implementaion -------"<<endl;

    Queue<char> *qobj = new Queue<char>();
    

    qobj->Enqueue('C');
    qobj->Enqueue('H');
    qobj->Enqueue('A');
    qobj->Enqueue('I');

    qobj->Display();

    cout<<"Removed element : "<<qobj->Dequeue()<<"\n";
    
    cout<<"Number of elements : "<<qobj->Count()<<"\n";
    
    delete qobj;
 
    return 0;
}