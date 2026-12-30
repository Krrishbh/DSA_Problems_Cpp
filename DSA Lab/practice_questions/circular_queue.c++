#include<iostream>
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
    public:
    Node *front;
    Node *rear;
    Queue(){
        front = rear = NULL;
    }
    void enqueue(int val){
        Node *newN = new Node(val);
        if (front == NULL)
        {
            front = rear = newN;
        }
        else{
            rear->next = newN;
            rear = newN;
            rear->next = front;
        }
        
    }
    void dequeue(){
        if (front = NULL)
        {
            cout<<"Queue is underflow"<<endl;
        }
        else if(front == rear){
            delete front;
            front = rear = NULL;
        }
        else{
            Node* temp = front;
            front = front->next;
            rear->next = front;
            delete temp;
        }
        
    }
    void display(){
        if (front == NULL)
        {
           cout<<"QUeue is underflow"<<endl;
        }
        else{
            Node *temp = front;
            while (temp->next!=front)
            {
                cout<<temp->data<<" ";
                temp = temp->next;
            }
            cout<<temp->data;
            
        }
        
    }


};
int main(){
    Queue Q;
    Q.enqueue(1);
    Q.enqueue(2);
    Q.enqueue(3);
    Q.enqueue(4);
    Q.enqueue(5);
    Q.display();
    return 0;
}