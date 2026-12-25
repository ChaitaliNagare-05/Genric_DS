#include<iostream>
#include "LinkedList/SinglyLL.hpp"
#include "LinkedList/DoublyLinear.hpp"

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

    

    

    return 0;
}