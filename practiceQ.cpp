#include<iostream>
#include<stack>
#include<vector>
#include<string>
#include<queue>
#include<deque>
using namespace std;

void firstNonReapeating(string str){
    queue<char> Q;
   int freq[26] = {0};
    for(int i = 0;i<str.size();i++){
        char ch  = str[i];
        Q.push(ch);
        freq[ch - 'a']++;
        while (!Q.empty()&&freq[Q.front() - 'a']>1)
        {
            Q.pop();
        }
        if(Q.empty()){
            cout<<"-1"<<endl;
        }else{
            cout<<Q.front()<<endl;
        }
        
    }
}

void interleave(queue<int> &Q){
    queue<int> first;
    int size = Q.size();
    int mid = size/2;
    for(int i = 0;i<mid;i++){
        first.push(Q.front());
        Q.pop();
    }
   
    while (!first.empty())
    {
        Q.push(first.front());
        first.pop();
        Q.push(Q.front());
        Q.pop();
    }
    
    
}
void reversal(queue<int> &Q){
    stack<int> s;
    while (!Q.empty())
    {
        s.push(Q.front());
        Q.pop();   
    }
    while (!s.empty())
    {
        Q.push(s.top());
        s.pop();
    }
    
    
}
class Queue{
    deque<int> deq;
public:
    void push(int val){
        deq.push_back(val);
    }
    void pop(){
        if(deq.empty()){
            cout<<"Queue is underflow"<<endl;
        }else{
            deq.pop_front();
        }
    }
    int front(){
        if(deq.empty()){
            cout<<"Queue is underflow"<<endl;
            return -1;
        }
        return deq.front();
    }
    bool empty(){
        return deq.empty();
    }
};
class Stack{
    deque <int> deq;
public:
    void push(int val){
        deq.push_back(val);
    }
    void pop(){
        if(deq.empty()){
            cout<<"Stack is underflow"<<endl;
        }
        else{
            deq.pop_back();
        }
    }
    int top(){
        if(deq.empty()){
            cout<<"Queue is underflow"<<endl;
            return -1;
        }
        return deq.back();
    }
    bool empty(){
        return deq.empty();
    }
};

int main(){
    
    // string str = "aabccxb";
    // firstNonReapeating(str);
    // deque<int> deq;
    // deq.push_front(3);
    // deq.push_front(2);
    // deq.push_front(1);
    // deq.push_back(4);
    // deq.push_back(5);
    // deq.push_back(6);
    // interleave(Q);
    // reversal(Q);
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
     while (!q.empty())
    {
        cout<<q.front()<<endl;
        q.pop();
    }
    cout<<"_________________@______"<<endl;
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
     while (!s.empty())
    {
        cout<<s.top()<<endl;
        s.pop();
    }
}