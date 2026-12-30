#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of student:"<<endl;
    cin>>n;
    int marks[n]; 
    cout<<"Enter the marks of student:"<<endl;
    for (int i = 0; i <= n-1; i++)
    {
        cin>>marks[i];
    }
     cout<<"Marks of student:"<<endl;
    for (int i = 0; i <= n-1; i++)
    {
        cout<<marks[i]<<endl;
    }
    
    

    return 0;


}