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
        }
        else
        {
            newN->next = head;
            head = newN;
        }
    }
    void push_back(int val)
    {
        Node *newN = new Node(val);
        if (head == NULL)
        {
            head = tail = newN;
        }
        else
        {
            tail->next = newN;
            tail = newN;
        }
    }
    void push_specific(int val)
    {
        int pos;
        cout << "Enter the position:";
        cin >> pos;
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
                cout << "Error: Invalid position" << endl;
                return;
            }
            temp = temp->next;
        }
        if (temp == NULL)
        {
            cout << "Error: Invalid position" << endl;
            return;
        }
        Node *newN = new Node(val);
        
        newN->next = temp->next;
        temp->next = newN;
        if (temp == tail)
        {
            tail = newN;
        }
    }
    void pop_front()
    {
        if (head == NULL)
        {
            cout << "List is underflow" << endl;
        }
        else if(head == tail){
            delete head;
            head = tail = NULL;
        }
        else
        {
            Node *temp = head;
            head = head->next;
            delete temp;
        }
    }
    void pop_back()
    {
        if (head == NULL)
        {
            cout << "List is underflow" << endl;
        }
        else if(head == tail){
            delete head;
            head = tail = NULL;
        }
        else
        {
            Node *temp = head;
            while (temp->next != tail)
            {
                temp = temp->next;
            }
            tail = temp;
            temp = temp->next;
            delete temp;
        }
    }
    void pop_specific()
    {
        int pos;
        cout << "Enter the position:";
        cin >> pos;
        if (pos == 0)
        {
            pop_front();
            return;
        }
        Node *prev = NULL;
        Node *temp = head;
        for (int i = 0; i < pos ; i++)
        {
            if (temp == NULL)
            {
                cout << "Error: Invalid position" << endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        if (temp == NULL)
        {
            cout << "Error: Invalid position" << endl;
            return;
        }
        
        prev->next = temp->next;
        
        if (temp == tail)
        {
            tail = prev;
        }
        delete temp;
    }
};