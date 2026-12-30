#include <iostream>
#include <stack>
using namespace std;

class Node{
public:
    int data;
    Node *next;
    Node(int val){
        data = val;
        next = NULL;
    }
};

class Queue{
    Node *head;
    Node *tail;
public:
    Queue(){
        head = tail = NULL;
    }
    void enqueue(int val){
        Node *newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }
    void dequeue(){
        if(head == NULL){
            cout<<"Queue is underflow"<<endl;
        }else{
            Node *temp = head;
            head = head->next;
            if(head == NULL){
                tail = NULL;
            }
            delete temp;
        }
    }
    int front(){
        if(head==NULL){
            cout<<"Queue is underflow"<<endl;
         return -1;
        }else{
            return head->data;
        }
    }
    bool empty(){
        return head == NULL;
    }

};

int main()
{   
    Queue Q;
    Q.enqueue(1);
    Q.enqueue(2);
    Q.enqueue(3);
    Q.enqueue(4);
   while (!Q.empty())
   {
    cout<<Q.front()<<" ";
    Q.dequeue();
   }
   

    return 0;
}