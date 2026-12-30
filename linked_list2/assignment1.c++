#include <iostream>
using namespace std;

class Node
{ // this class only represent the blueprint of a node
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
{ // this class is real Linked list with all functions..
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
        Node *newN = new Node(val); // dynamic memory allcation by this at run time newn->data = val, newN->next = NULL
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
        Node *newN = new Node(val); // dynamic memory allcation by this at run time newN->data = val, newN->next = NULL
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
    void printList()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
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
            delete head;
            head = tail = NULL;
            return;
        }

        Node *temp = head;
        head = head->next;
        cout << "Deleted data: " << temp->data << endl;
        temp->next = NULL;
        delete temp;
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
            return;
        }

        Node *temp = head;
        while (temp->next != tail) // without tail we check (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        tail = temp;
        temp = temp->next;
        cout << "Deleted data: " << temp->data << endl;
        tail->next = NULL;
        delete temp;
    }
    void searchItr()
    {
        int val;
        cout << "Enter the searching data: ";
        cin >> val;
        Node *temp = head;
        int count = 0;
        while (temp != NULL)
        {
            if (temp->data == val)
            {
                cout << "Your searching data index is " << count << endl;
                return;
            }

            temp = temp->next;
            count++;
        }
        cout << "Your searching data is not found" << endl;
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
};
int size(Node *head)
{
    int count = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}
Node *intersection(Node *l1Head, Node *l2Head)
{
    Node *p1 = l1Head;
    Node *p2 = l2Head;

    int s1 = size(l1Head);
    int s2 = size(l2Head);
    int diff = 0;
    if (s1 >= s2)
    {
        diff = s1 - s2;
        for (int i = 0; i < diff; i++)
        {
            p1 = p1->next;
        }
    }
    else
    {
        diff = s2 - s1;
        for (int i = 0; i < diff; i++)
        {
            p2 = p2->next;
        }
    }

    while (p1 != p2 && p1 != NULL && p2 != NULL)
    {
        p1 = p1->next;
        p2 = p2->next;
    }

    return p1;
}

int main()
{
    List l1;
    l1.push_front(5);
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);

    List l2;
    l2.push_front(8);
    l2.push_front(7);

    l2.tail->next = l1.head->next->next;
    Node *itrPart = intersection(l1.head, l2.head);
    if (itrPart != NULL)
    {

        cout << "Intersection part data is " << itrPart->data << endl;
    }
    else
    {
        cout << "Intersection not found!!" << endl;
    }

    return 0;
}