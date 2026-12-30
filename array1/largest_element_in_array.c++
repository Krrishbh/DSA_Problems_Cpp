#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of students:"<<endl;
    cin>>n;
    int marks[n]; 
    cout<<"Enter the marks of students:"<<endl;
    for (int i = 0; i <= n-1; i++)
    {
        cin>>marks[i];
    }
    int max;
    max = marks[0];
    for (int i = 0; i <= n-1; i++)
    {
        if(marks[i]>max){
            max = marks[i];
        }
    }
    cout<<"Highest marks:"<<max<<endl;

    int min;
    min = marks[0];
    for (int i = 0; i <= n-1; i++)
    {
        if(marks[i]<min){
            min = marks[i];
        }
    }
    cout<<"Lowest marks:"<<min;
    return 0;


}