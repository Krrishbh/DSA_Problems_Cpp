#include<iostream>
using namespace std;
int main(){
    // 1st method
    int marks[20];   // store garbage value
    cout<<marks[0]<<endl;
    cout<<marks[1]<<endl;
    cout<<marks[2]<<endl;

    // 2nd method
    int marks2[20]={1,3,4}; // from 3rd index store 0

    cout<<marks2[0]<<endl;
    cout<<marks2[1]<<endl;
    cout<<marks2[2]<<endl;
    cout<<marks2[3]<<endl; // show warning 
    cout<<marks2[5]<<endl; // show warning

    //3rd method
    
    int marks3[]={1,2,3,4};
    cout<<marks3[0]<<endl;
    cout<<marks3[1]<<endl;
    cout<<marks3[2]<<endl;
    cout<<marks3[3]<<endl;


    cout << sizeof(marks2)<<endl;
    cout<< "Length:"<<sizeof(marks2)/sizeof(int);

    //important:--
    // Memory is statically allocated (at compile time)

    return 0;


}