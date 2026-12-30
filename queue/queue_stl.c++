#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> Q1;
    Q1.push(1);
    Q1.push(2);
    Q1.push(3);
    Q1.push(4);
    while (!Q1.empty())
    {
        cout<<Q1.front()<<" ";
        Q1.pop();
    }
    return 0;
}