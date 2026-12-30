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
};
bool isCycle(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (fast == slow)
        {
            cout << "Cycle dectected" << endl;
            return true;
        }
    }
    cout << "Cycle not datected" << endl;
    return false;
}

void removeCyc(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    bool cycle = false;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (fast == slow)
        {
            cout << "Cycle Exist" << endl;

            cycle = true;
            break;
        }
    }
    if (!cycle)
    {
        cout << "Cycle Not Exist" << endl;
        return;
    }
    slow = head;
    if (slow == fast)
    {
        while (fast->next != slow)
        {
            fast = fast->next;
        }
        fast->next = NULL;
    }
    else
    {
        Node *prev = NULL;
        while (fast != slow)
        {
            prev = fast;
            fast = fast->next;
            slow = slow->next;
        }
        prev->next = NULL;
    }
}

int main()
{
    List l1;
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.push_back(3);
    l1.push_back(2);
    l1.push_back(1);
    l1.push_back(1);

    l1.tail->next = l1.head; // this make loop in  LL

    if (isCycle(l1.head))
    {
        removeCyc(l1.head);
    }

    isCycle(l1.head);
    l1.printList();

    return 0;
}