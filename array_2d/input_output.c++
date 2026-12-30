#include<iostream>
using namespace std;
int main(){
    int student[3][4];
    int n = 3,m=4;
    for (int i = 0; i < n; i++)
    {
        cout<<"Enter the marks of student "<<i+1<<":"<<endl;
        for (int j = 0; j < m; j++)
        {
            cin>>student[i][j];
        }
        
    }
    
    cout<<"Report:"<<endl;
    for (int i = 0; i < n; i++)
    {
        cout<<"Marks of student "<<i+1<<":"<<endl;
        for (int j = 0; j < m; j++)
        {
            cout<<student[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}