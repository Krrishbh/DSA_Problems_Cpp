#include<iostream>
#include<list>
#include<stack>
using namespace std;

void pallindrome(list<int> &l1){
    stack<int> s;

    list<int>::iterator itr;
    for ( itr = l1.begin(); itr!=l1.end(); itr++)
    {
        s.push(*itr);
    }
    for ( itr = l1.begin(); itr != l1.end(); itr++)
    {   
        
       
        if (*itr != s.top() || s.empty() )
        {
            cout<<"Not valid Pallindrome!!"<<endl;
            return;
        }
         s.pop();
        
    }
    cout<<"Valid Pallindrome!!"<<endl;
   
    
}

int main(){
    list <int> l1 = {1,2,2,1};
    list <int> l2 = {1,2,4,1};
    pallindrome(l1);
    pallindrome(l2);
    return 0;

}