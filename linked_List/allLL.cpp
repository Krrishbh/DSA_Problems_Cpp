#include <iostream>
#include <vector>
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
    ~Node()
    {
        if (next != NULL)
        {

            delete next;
            next = NULL;
        }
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
    ~List()
    {
        delete head;
        head = tail = NULL;
    }

    void printLL()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    void pushFront(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
    }
    void pushBack(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }
    void insert(int val, int pos)
    {
        Node *newNode = new Node(val);

        {
            Node *temp = head;
            for (int i = 0; i < pos - 1; i++)
            {

                if (temp == NULL)
                {
                    cout << "Invalid POstion!!" << endl;
                    return;
                }

                temp = temp->next;
            }
            newNode->next = temp->next;
            temp->next = newNode;
        };
    };
    void pop_front()
    {
        if (head == NULL)
        {
            cout << "LL is underflow" << endl;
            return;
        }
        else
        {
            Node *temp = head;
            head = temp->next;
            temp->next = NULL;
            delete temp;
        }
    }
    void pop_back()
    {
        if (head == NULL)
        {
            cout << "LL is underflow" << endl;
            return;
        }
        else
        {
            Node *temp = head;
            while (temp->next != tail)
            {
                temp = temp->next;
            }
            temp->next = NULL;
            delete tail;
            tail = temp;
        }
    };
    int search(int key)
    {
        Node *temp = head;
        int idx = 0;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    };
    int srcRec(Node *temp, int idx, int key)
    {
        if (temp == NULL)
        {
            return -1;
        }
        if (temp->data == key)
        {
            return idx;
        }
        else
        {
            return srcRec(temp->next, idx + 1, key);
        }
    };
    void reverse()
    {
        if (head == NULL)
        {
            return;
        };
        Node *temp = head;
        Node *next = NULL;

        Node *prev = NULL;
        while (temp != NULL)
        {
            next = temp->next;
            temp->next = prev;
            prev = temp;
            temp = next;
        }
        tail = head;
        head = prev;
    };
    int getsize()
    {
        if (head == NULL)
        {
            return 0;
        }
        else
        {
            int count = 0;
            Node *temp = head;
            while (temp != NULL)
            {
                temp = temp->next;
                count++;
            }
            return count;
        }
    };
    void delFromend(int idx){
        Node* temp = head;
        Node* prev = NULL;
        int size = getsize();
        for(int i=1;i<size-idx+1;i++){
            if(temp ==  NULL){
                cout<<"Invalid Position"<<endl;
            }
            prev=temp;
            temp=temp->next;
        }
        prev->next = temp->next;
        temp->next = NULL;
        delete temp;

    }
};

int main()
{
    List l1;
    l1.pushFront(3);
    l1.pushFront(2);
    l1.pushFront(1);
    l1.printLL();
    l1.pushBack(4);
    l1.pushBack(5);
    l1.printLL();
    l1.insert(100, 1);
    l1.printLL();
    l1.pop_back();
    l1.printLL();
    l1.pop_front();
    l1.printLL();
    cout << l1.search(4) << endl;
    cout << l1.srcRec(l1.head, 0, 3) << endl;
    // l1.reverse();
    // l1.printLL();
    l1.delFromend(2);
    l1.printLL();

     return 0;
}