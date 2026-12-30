#include<iostream>
using namespace std;

class Node{        // this class only represent the blueprint of a node 
public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
    ~Node(){
        cout<<"Node "<<data<<endl;
        if (next!=NULL)
        {
           delete next;
           next = NULL;
        }
        
    }
};
class List{         // this class is real Linked list with all functions..
    Node* head;
    Node* tail;
public:
    List(){
        head = NULL;
        tail = NULL;
    }
    ~List(){
        cout<<"List"<<endl;
        if (head!=NULL)
        {
            delete head;
            head = NULL;
        }
        
    }
    void push_front(int val){
        Node* newN = new Node(val);     // dynamic memory allcation by this at run time newn->data = val, newN->next = NULL
        if (head == NULL && tail == NULL)
        {
            head = tail = newN;
        }else{
            newN->next = head;
            head = newN;
        }
        
    }
    void push_back(int val){
        Node* newN = new Node(val);     // dynamic memory allcation by this at run time newN->data = val, newN->next = NULL
        if (head == NULL && tail == NULL)
        {
            head = tail = newN;
        }else{
            tail->next = newN;
            tail = newN;
        }
    }
    void printList(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<" -> ";
            temp= temp->next;
        }
        cout<<"NULL"<<endl;
    }
};


int main(){
    List l1;
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.push_back(10);
    l1.push_back(15);
    l1.printList(); 
    return 0;
}