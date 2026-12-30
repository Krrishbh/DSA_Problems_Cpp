#include <iostream>
#include <deque>
using namespace std;

template <class T>
class Queue
{
    deque<T> deq;

public:
    void enqueue(T val)
    {
        deq.push_back(val);
    }
    void dequeue()
    {
        if (deq.empty())
        {
            cout << " Queue is underflow" << endl;
        }
        else{
            deq.pop_front();
        }
    }
    T front()
    {
        if (deq.empty())
        {
            cout << " Queue is underflow" << endl;
            return T();
        }
        else{
            return deq.front();
        }
    }
    bool empty(){
            return deq.empty();
        
    }
};

int main(){
    Queue <int> Q;
    Q.enqueue(1);
    Q.enqueue(2);
    Q.enqueue(3);
    Q.enqueue(4);
    Q.enqueue(5);

    while (!Q.empty())
    {
        cout<<Q.front()<<" ";
        Q.dequeue();
    }
    return 0;
    
}