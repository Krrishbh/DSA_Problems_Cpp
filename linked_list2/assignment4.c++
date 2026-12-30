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

void removeCycle(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (fast == slow)
        {
            break;
        }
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
            slow = slow->next;
            fast = fast->next;
        }

        prev->next = NULL;
    }
}

Node *splitAtmid(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    Node *prev = NULL;
    while (fast != NULL && fast->next != NULL)
    {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }
    if (prev != NULL) //  this condition check if only node is present
    {
        prev->next = NULL;
    }
    return slow; // righthead
}
Node *reverse(Node *head)
{
    Node *prev = NULL;
    Node *curr = head;
    Node *next;
    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;

    return head;
}
Node *evenOdd(Node *head)
{
    Node *temp = head;
    bool val = false;
    temp = head;
    Node *evenHead = NULL;
    Node *evenTail = NULL;
    Node *oddHead = NULL;
    Node *oddTail = NULL;
    while (temp != NULL)
    {   Node* next = temp->next;
        if (temp->data % 2 == 0 && evenHead == NULL)
        {
            evenHead = evenTail = temp;
        }
        else if (temp->data % 2 == 0 && evenHead != NULL)
        {
            evenTail->next = temp;
            evenTail = temp;
        }
        else if (temp->data % 2 != 0 && oddHead == NULL)
        {
            oddHead = oddTail = temp;
        }
        else
        {
            oddTail->next = temp;
            oddTail = temp;
        }
        temp = next;
    }
    if (evenHead == NULL)
        return oddHead;

    if (oddHead == NULL)
        return evenHead;
    evenTail->next = oddHead;
    oddTail->next = NULL;
    return evenHead;
}

int main()
{
    List l1;
    l1.push_front(6);
    l1.push_front(5);
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.printList();
    l1.head = evenOdd(l1.head);
    l1.printList();

    return 0;
}