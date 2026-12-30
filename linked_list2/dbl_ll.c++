#include <iostream>
using namespace std;

class Node
{ // this class only represent the blueprint of a node
public:
    int data;
    Node *next;
    Node *prev;

    Node(int val)
    {
        data = val;
        next = NULL;
        prev = NULL;
    }
};
class doublyList
{ // this class is real Linked list with all functions..
public:
    Node *head;
    Node *tail;

    doublyList()
    {
        head = NULL;
        tail = NULL;
    }
    void push_front(int val)
    {
        Node *newN = new Node(val); // dynamic memory allcation by this at run time newn->data = val, newN->next = NULL
        if (head == NULL && tail == NULL)
        {
            head = tail = newN;
        }
        else
        {
            newN->next = head;
            head->prev = newN;
            head = newN;
        }
    }
    void push_back(int val)
    {
        Node *newN = new Node(val); // dynamic memory allcation by this at run time newN->data = val, newN->next = NULL
        if (head == NULL && tail == NULL)
        {
            head = tail = newN;
        }
        else
        {
            newN->prev = tail;
            tail->next = newN;
            tail = newN;
        }
    }
    void printListrev()
    {
        Node *temp = tail;
        while (temp != NULL)
        {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }
        cout << "NULL" << endl;
    }
    void printList()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    void popFront()
    {
        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        // Case 1: Only one node
        if (head == tail)
        {
            cout << "Deleted data: " << head->data << endl;
            
            head = tail = NULL;
            delete head;
        }
        else
        {
            Node *temp = head;
            head = head->next;
            cout << "Deleted data: " << temp->data << endl;
            head->prev = NULL;
            temp->next = NULL;
            delete temp;
        }
    }
    void popBack()
    {
        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        // Case 1: Only one node
        if (head == tail)
        {
            cout << "Deleted data: " << head->data << endl;
            delete head;
            head = tail = NULL;
        }

        else
        {
            Node *temp = tail;
            tail = tail->prev;
            cout << "Deleted data: " << temp->data << endl;
            temp->prev = NULL;
            tail->next = NULL;
            delete temp;
        }
    }
};

int main()
{
    doublyList l1;
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.push_back(5);
    l1.push_back(6);
    l1.push_back(7);
    l1.printList();
    l1.printListrev();
    l1.popFront();
    l1.popFront();
    l1.popBack();
    l1.printList();
    l1.printListrev();
    return 0;
}


#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *prev;

    Node(int val)
    {
        data = val;
        next = prev = NULL;
    }
};


//------------OR--------------

// class DoublyList
// {
// public:
//     Node *head;
//     Node *tail;

//     DoublyList()
//     {
//         head = tail = NULL;
//     }

//     void printLL()
//     {
//         Node *temp = head;
//         while (temp != NULL)
//         {
//             cout << temp->data << "<->";
//             temp = temp->next;
//         }
//         cout << "NULL" << endl;
//     }
//     void pushFront(int val)
//     {
//         Node *newNode = new Node(val);
//         if (head == NULL)
//         {
//             head = tail = newNode;
//         }
//         else
//         {
//             newNode->next = head;
//             head->prev = newNode;
//             head = newNode;
//         }
//     }
//     void pushBack(int val)
//     {
//         Node *newNode = new Node(val);
//         if (head == NULL)
//         {
//             head = tail = newNode;
//         }
//         else
//         {
//             tail->next = newNode;
//             newNode->prev = tail;
//             tail = newNode;
//         }
//     }

//     void pop_front()
//     {
//         if (head == NULL)
//         {
//             cout << "LL is underflow" << endl;
//             return;
//         }
//         else
//         {
//             Node *temp = head;
//             head = head->next;
//             if (head != NULL)
//             {
//                 head->prev = NULL;
//             }
//             else
//             {
//                 tail = NULL;
//             }
//             temp->next = NULL;
//             delete temp;
//         }
//     }
//     void pop_back()
//     {
//         if (tail == NULL)
//         {
//             cout << "LL is underflow" << endl;
//             return;
//         }
//         else
//         {
//             Node *temp = tail;
//             tail = tail->prev;
//             if (tail != NULL)
//             {
//                 tail->next = NULL;
//             }
//             else
//             {
//                 head = NULL;
//             }
//             cout << temp->data << endl;
//             temp->prev = NULL;
//             delete temp;
//         };
//     };
// };
// int main()
// {
//     DoublyList dbll;
//     dbll.pushFront(4);
//     dbll.pushFront(3);
//     dbll.pushFront(2);
//     dbll.pushFront(1);
//     ;
//     dbll.printLL();
//     dbll.pop_front();
//     dbll.printLL();
//     dbll.pop_back();
//     dbll.printLL();
//     dbll.pop_back();
//     dbll.printLL();
//     dbll.pop_back();
//     dbll.printLL();
//     dbll.pop_back();
//     dbll.printLL();

//     return 0;
// }