#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
class List
{
public:
    Node *head;
    Node *tail;
    List()
    {
        head = tail = NULL;
    }
    void push_front(int val)
    {
        Node *newN = new Node(val);
        if (head == NULL)
        {
            head = tail = newN;
            tail->next = head;
        }
        else
        {
            newN->next = head;
            head = newN;
            tail->next = head;
        }
    }

    void push_end(int val)
    {
        Node *newN = new Node(val);
        if (head == NULL)
        {
            head = tail = newN;
            tail->next = head;
        }
        else
        {
            tail->next = newN;
            tail = newN;
            tail->next = head;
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

        newN->next = temp->next;
        temp->next = newN;
        if (temp == tail)
        {
            tail = newN;
        }
        tail->next = head;
    }
    void display()
    {
        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        Node *temp = head;
        do
        {
            cout << temp->data << "->";
            temp = temp->next;
        } while (temp != head);

        cout << "head" << endl;
    }
    void pop_front()
    {

        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        if (head == tail)
        {
            cout << tail->data << " element is deleted" << endl;
            delete head;
            head = tail = NULL;
            return;
        }
        Node *temp = head;
        head = head->next;
        cout << temp->data << " element is deleted" << endl;
        temp->next = NULL;
        delete temp;
        temp = NULL;
        tail->next = head;
    }
    void pop_end()
    {

        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        if (head == tail)
        {
            cout << tail->data << " element is deleted" << endl;
            delete head;
            head = tail = NULL;
            return;
        }
        Node *temp = head;
        while (temp->next != tail)
        {
            temp = temp->next;
        }
        tail = temp;
        temp = temp->next;
        cout << temp->data << " element is deleted" << endl;
        tail->next = head;
        delete temp;
        temp = NULL;
    }
    void pop_specific()
    {
        if (head == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        int pos;        // indixing of node starting from 0
        cout << "Enter the position: ";
        cin >> pos;
        if (pos == 0)
        {
            pop_front();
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

        if (temp == tail)
        {
            tail = prev;
        }
        cout << temp->data << " element is deleted" << endl;
        delete temp;
        temp = NULL;
        tail->next = head;
    }
};
int main()
{
    List l1;
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.push_end(4);
    l1.push_end(5);
    l1.push_end(6);
    l1.display();
    l1.push_specific(7);
    l1.push_specific(4);
    l1.display();
    l1.pop_front();
    l1.pop_end();
    l1.display();
    l1.pop_specific();
    l1.display();
}