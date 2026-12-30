#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class List{
public:
    Node* head;
    Node* tail;
    List(){
        head = tail = NULL;
    }
    void push_front(int val){
        Node* newN = new Node(val); 
        if (head == NULL && tail== NULL)
        {
            head = tail = newN;
        }
        else{
            newN->next = head;
            head = newN;
        }
    }
    void push_Back(int val){
        Node* newN = new Node(val);
        if (head == NULL && tail== NULL)
        {
            head = tail = newN;
        }
        else{
            tail->next = newN;
            tail = newN;
        }
        
    }
    void countNode(){
        Node* temp=head;
        int count = 0;
        while (temp != NULL)
        {  temp = temp->next;
           count++;
        }
        cout<<"Total number of nodes is "<<count<<endl;

    }
    void display(){
        Node* temp = head;
        while (temp!=NULL)
        {   
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
        
    }
};
int main(){
    List l1;
    l1.push_front(5);
    l1.push_front(10);
    l1.push_front(6);
    l1.push_Back(25);
    l1.push_Back(55);
    l1.push_Back(29);
    l1.countNode();
    l1.display();
    return 0;
}