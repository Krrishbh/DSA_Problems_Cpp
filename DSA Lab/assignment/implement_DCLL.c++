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
            tail->next = head;
            head->prev = tail;
        }
        else
        {
            newN->next = head;
            newN->prev = tail;
            head->prev = newN;
            head = newN;
            tail->next = head;
        }
    }
    void push_back(int val)
    {
        Node *newN = new Node(val); // dynamic memory allcation by this at run time newN->data = val, newN->next = NULL
        if (head == NULL && tail == NULL)
        {
            head = tail = newN;
            tail->next = head;
            head->prev = tail;
        }
        else
        {
            tail->next = newN;
            newN->prev = tail;
            newN->next = head;
            tail = newN;
            head->prev = tail;
        }
    }
    void push_specific(int val)
    {
        int pos;
        cout << "Enter the position: " << endl;
        cin >> pos; // indixing of node starting from 0

        if (pos == 0)
        {
            push_front(val);
            return;
        }

        Node *temp = head;

        for (int i = 0; i < pos - 1; i++) // traverse just previous node
        {
            if (temp->next == head)
            {
                cout << "Invalid Position!!" << endl;
                return;
            }
            temp = temp->next;
        }

        Node *newN = new Node(val);

        newN->next = temp->next; // step 1
        newN->prev = temp;        // step 2
        temp->next->prev = newN;  // step 3 (IMPORTANT: before changing temp->next)
        temp->next = newN;        // step 4

        if (temp == tail)
        {
            tail = newN;
            head->prev = tail;
        }
        tail->next = head;
    }
    // void display()
    // {
    //     if (head == NULL)
    //     {
    //         cout << "Linked list is empty" << endl;
    //         return;
    //     }
    //     Node *temp = head;
    //     do
    //     {
    //         cout << temp->data << "->";
    //         temp = temp->next;
    //     } while (temp != head);

    //     cout << "head" << endl;
    // }
    void display()
    {
        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        Node *temp = tail;
        do
        {
            cout << temp->data << "<->";
            temp = temp->prev;
        } while (temp != tail);

        cout << "head" << endl;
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
            delete head;
            head = tail = NULL;
           
        }
        else
        {
            Node *temp = head;
            head = head->next;
            cout << "Deleted data: " << temp->data << endl;
            head->prev = tail;
            tail->next = head;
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
            tail->next = head;
            head->prev = tail;
            delete temp;
        }
    }
    void pop_specific()
    {
        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        int pos; // indixing of node starting from 0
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

            prev = temp;
            temp = temp->next;
            if (temp == head)
            {
                cout << "Invalid Position!!" << endl;
                return;
            }
        }

        prev->next = temp->next;
        temp->next->prev = prev; 

        if (temp == tail)
        {
            tail = prev;
        }
        cout << temp->data << " element is deleted" << endl;
        delete temp;
        temp = NULL;
        tail->next = head;
        head->prev = tail;
    }
};

int main()
{
    DoublyList l1;
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.push_back(4);
    l1.push_back(5);
    l1.push_back(6);
    l1.display();
    l1.push_specific(7);
    // l1.push_specific(4);
    // l1.popFront();
    // l1.popBack();
    l1.display();
    // l1.display();
    // l1.pop_specific();
    // l1.display();
    return 0;
}