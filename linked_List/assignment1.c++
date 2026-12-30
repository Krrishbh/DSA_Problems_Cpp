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
};
class List{         // this class is real Linked list with all functions..
    Node* head;
    Node* tail;
public:
    List(){
        head = NULL;
        tail = NULL;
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
    void popFront(){
        if (head==NULL)
        {
           cout<<"Linked list is empty"<<endl;
           return;
        }
        // Case 1: Only one node
        if (head == tail){
            cout<<"Deleted data: "<<head->data<<endl;
            delete head;
            head = tail = NULL;
            return;
        }
        
        Node* temp = head;
        head = head->next;
        cout<<"Deleted data: "<<temp->data<<endl;
        temp->next = NULL;
        delete temp;
    }
    void popBack(){
        if (head==NULL)
        {
           cout<<"Linked list is empty"<<endl;
           return;
        }
        // Case 1: Only one node
        if (head == tail){
            cout<<"Deleted data: "<<head->data<<endl;
            delete head;
            head = tail = NULL;
            return;
        }
        
        Node* temp = head;
        while (temp->next != tail)  // without tail we check (temp->next->next != NULL)
        {
           temp = temp->next;
        }
        tail = temp;
        temp = temp->next;
        cout<<"Deleted data: "<<temp->data<<endl;
        tail->next = NULL;
        delete temp;
    }
    void searchItr(){
        int val;
        cout<<"Enter the searching data: ";
        cin>>val;
        Node* temp = head;
        int count = 0;
        while(temp != NULL){
            if (temp->data ==  val)
            {
                cout<<"Your searching data index is "<<count<<endl;
                return;
            }
            
            temp = temp->next;
            count++;
        }
            cout<<"Your searching data is not found"<<endl;
        
    }
    void reverse(){
        Node * prev = NULL;
        Node * curr = head;
        Node * next = NULL;
        while(curr!=NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            
        }
        tail = head;
        head = prev;
    }
    
    int space(){
        int size = 0;
        Node* temp = head;
        Node* prev = NULL;
        while (temp!=NULL)
        {
            size ++;
            temp = temp->next;
        }
        return size;
    }

    void deletion(){
        int pos;
        cout<<"Enter the position of node from last you want to deletion:";
        cin>>pos;
        Node* temp = head;
        Node* prev = NULL;
        int size = space();
        for (int i = 0; i < size-pos; i++)
        {
            prev = temp;
            temp = temp-> next;
        }
        prev->next = temp->next;
        temp->next = NULL;
    
    }
    void find_pallindrome(){
        int size = space();
        int arr [size];
        Node* temp = head;
        for (int i = 0; i < size,temp!=NULL; i++)
        {
            arr[i]=temp->data;
            temp= temp->next;
        }
        for (int i = size-1,front = 0; i >=0 ; i--,front++)
        {
            if (arr[front]!=arr[i])
            {
                cout<<"Not Pallindrome"<<endl;
                return;
            }
            
        }

        cout<<"Valid pallindrome"<<endl;
        
        
    }
};


int main(){
    List l1;
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.push_back(3);
    l1.push_back(2);
    l1.push_back(1);
    l1.push_back(1);
    l1.printList();
    l1.find_pallindrome();
    return 0;
}