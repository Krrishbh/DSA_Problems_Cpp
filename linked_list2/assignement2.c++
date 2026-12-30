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
Node *deletion(int n, int m, Node *head)
{

    Node *temp = head;
    while (temp != NULL)
    {
        int count = n;
        for (int i = 0; i < m-1&&temp != NULL; i++)
        {
            temp = temp->next;
        }
        if (temp == NULL)
        {
            break;
        }
        Node *temp2 = temp->next;

        while (count != 0 &&temp2 != NULL)
        {   Node* temp3 = temp2;
            temp2 = temp2->next;
            delete temp3;
            count--;

        }
        temp->next = temp2;
        temp = temp2;
    }

    return head;
}

int main()
{
    List l1;
    l1.push_front(1);
    l1.push_front(1);
    l1.push_front(5);
    l1.push_back(8);
    l1.push_back(2);
    l1.push_back(7);
    l1.push_back(4);
    l1.printList();
    int n, m;
    cout << "Enter the m and n: ";
    cin >> m >> n;
    l1.head = deletion(n, m, l1.head);
    l1.printList();

    return 0;
}