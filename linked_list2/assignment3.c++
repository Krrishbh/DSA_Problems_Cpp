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
Node *interExchange(int key1, int key2, Node *head)
{

    Node *temp = head;
    Node *temp2 = head;
    Node *prev = NULL;
    Node *prev2 = NULL;
    bool val = false;
    while (temp != NULL && temp2 != NULL)
    {

        if (temp->data == key1 && prev == NULL)
        {
            if (temp2->data == key2 && prev2 == NULL)
            {
                return head;
            }
            else if (temp2->data == key2 && prev2->next->data == key2)
            {
                Node *next1 = temp->next;
                Node *next2 = temp2->next;
                prev2->next = temp;
                temp->next = next2;
                temp2->next = next1;
                head = temp2;
                val = true;
                break;
            }
            else
            {
                prev2 = temp2;
                temp2 = temp2->next;
            }
        }
        else if (temp->data == key1 && prev->next->data == key1)
        {
            if (temp2->data == key2)
            {
                Node *next1 = temp->next;
                Node *next2 = temp2->next;
                prev2->next = temp;
                temp->next = next2;
                prev->next = temp2;
                temp2->next = next1;
                val = true;
                break;
            }
            else
            {
                prev2 = temp2;
                temp2 = temp2->next;
            }
        }
        else
        {
            prev = temp;
            temp = temp->next;
        }
    }

    if (val == true)
    {
        return head;
    }
    else
    {
        cout << "Error please enter exsiting key" << endl;
        return head;
    }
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
    // always enter the first one node and then later
    int key1,key2;
    cout<<"Enter the first one key and then second key:-"<<endl;
    cin>>key1>>key2;
    l1.head = interExchange(key1, key2, l1.head);
    l1.printList();

    return 0;
}