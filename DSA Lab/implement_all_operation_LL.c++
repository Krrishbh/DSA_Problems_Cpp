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
        head = NULL;
        tail = NULL;
    }

    void push_front(int val)
    {
        Node *newN = new Node(val);
        if (head == NULL && tail == NULL)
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
        if (head == NULL && tail == NULL)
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
        cout << "Enter the position: " << endl;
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

        newN->next = temp->next;
        temp->next = newN;
        if (temp == tail)
        {
            tail = newN;
        }
    }
    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    void pop_front()
    {

        if (head == NULL && tail == NULL)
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
    }
    void pop_back()
    {

        if (head == NULL && tail == NULL)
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
        tail->next = NULL;
        delete temp;
        temp = NULL;
    }
    void pop_specific()
    {
        if (head == NULL && tail == NULL)
        {
            cout << "Linked list is empty" << endl;
            return;
        }
        cout << "Enter the position: ";
        int pos;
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
        

        prev->next = temp->next;
        if (temp == tail)
        {
            tail = prev;
        }
        cout << temp->data << " element is deleted" << endl;

        delete temp;
        temp = NULL;
    }
    void reverse()
    {
        Node *prev = NULL;
        Node *curr = head;
        Node *next = NULL;
        while (curr != NULL)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        tail = head;
        head = prev;
    }
    void count()
    {
        int count = 0;
        Node *temp = head;
        while (temp != NULL)
        {
            count++;
            temp = temp->next;
        }
        cout << "Total number of nodes in linked list is " << count << endl;
    }
};

int main()
{
    List L1;
    L1.push_front(10);
    L1.push_front(9);
    L1.push_front(8);
    L1.push_back(11);
    L1.push_back(12);
    L1.push_back(13);
    L1.push_back(15);
    L1.push_back(16);
    L1.push_back(17);
    L1.display();
    L1.push_specific(5);
    L1.display();
    L1.pop_front();
    L1.pop_front();
    L1.display();
    L1.pop_back();
    L1.pop_back();
    L1.display();
    L1.pop_specific();
    L1.display();
    L1.reverse();
    L1.display();
    L1.count();
    return 0;
}