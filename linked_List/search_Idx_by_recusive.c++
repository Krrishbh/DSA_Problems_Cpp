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
class List{  // this class is real Linked list with all functions..
public:       
    Node* head;
    Node* tail;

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
        cout<<"Deleted data: "<<tail->data<<endl;
        delete tail;
        tail = temp;
        tail->next = NULL;
    }
    int searchRec(int val){
        int idx = helper(head,val,0);
        return idx;
        
    }
    int helper(Node* temp,int val,int count){
        if (temp == NULL)
        {
            return -1;
        }
        if (temp->data == val)
        {
            return count;
        }
       return helper(temp->next,val,count+1);
    }
};


int main(){
    List l1;
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.push_back(10);
    l1.push_back(15);
    l1.push_back(23);
    l1.push_back(25);
    l1.printList();
    int val;
    cout<<"Enter the searching data: ";
    cin>>val; 
   int idx =  l1.searchRec(val);
   if (idx == -1)
   {
        cout<<"Searching data not found"<<endl;
   }else{
    cout<<"Searching data found at "<<idx;
   }
   
    return 0;
}