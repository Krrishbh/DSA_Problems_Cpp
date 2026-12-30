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
class DoublyList
{ // this class is real Linked list with all functions..
public:
    Node *head;
    Node *tail;

    DoublyList()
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
    void push_specific(int val)
    {

        int pos;
        cout << "Enter the postion:";
        cin >> pos; // indixing of node starting from 0
        if (pos == 0)
        {
            push_front(val);
            return;
        }

        Node *temp = head;
        for (int i = 0; i < pos - 1; i++)
        {
            if (temp == NULL)
            {
                cout << "Invalid Position!!" << endl;
                return;
            }

            temp = temp->next;
        }
        if (temp == NULL)
        {
            cout << "Invalid Position!!" << endl;
            return;
        }
        Node *newN = new Node(val);
        newN->prev = temp;
        newN->next = temp->next;

        if (temp->next != NULL)
        {
            temp->next->prev = newN;
        }
        else
        {
            tail = newN;
        }
        temp->next = newN;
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
    void pop_specific()
    {
        if (head == NULL && tail == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }

        int pos;
        cout << "Enter the position: ";
        cin >> pos;
        if (pos == 0)
        {
            popFront();
            return;
        }
        Node *temp = head;
        Node *prev = NULL;
        for (int i = 0; i < pos; i++)
        {
            if (temp == NULL)
            {
                cout << "Invalid Position!!" << endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        if (temp == NULL)
        {
            cout << "Invalid Position!!" << endl;
            return;
        }
        if (temp->next != NULL)
        {

            temp->next->prev = prev;
        }
        else
        {
            tail = prev;
        } 

        prev->next = temp->next;
        cout << temp->data << " element is deleted" << endl;
        delete temp;
        temp = NULL;
    }
};

int main()
{
    DoublyList l1;
    l1.push_front(1);
    l1.push_back(2);
    l1.push_back(3);
    l1.printList();
    l1.popBack();
    l1.push_specific(12);
    l1.printList();
    l1.pop_specific();
    l1.printList();
    return 0;
}