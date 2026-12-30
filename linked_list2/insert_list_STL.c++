#include<iostream>
#include<list>
#include<iterator>
using namespace std;
void printList(list<int>ll){
    list<int>::iterator itr;
    for ( itr = ll.begin(); itr!=ll.end(); itr++)
    {
        cout<<(*itr)<<"->";
    }
    cout<<"NULL"<<endl;
    
}
void insert_list(list<int> &ll){
    list<int>::iterator itr;
    int pos,ele;
    cout<<"Enter the position: ";
    cin>>pos;
    itr = ll.begin();
    for (int i = 0; i < pos - 1 ; i++)
    {
        itr++;
    }
    cout<<"Enter the element: ";
    cin>>ele;
    ll.insert(itr,2,ele);
   
    
    
}

int main(){
    list<int> ll;

    
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(5);
    printList(ll);
    insert_list(ll);
    printList(ll);
    return 0;

}