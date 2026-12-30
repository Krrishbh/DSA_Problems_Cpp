#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    //cin>> str; //  after whitespace ignore
    getline(cin,str);  // you also pass delimiter
    cout<<str<<endl;
    cout<<str[0]<<endl;
    cout<<str[1]<<endl;
    cout<<str[2]<<endl;
    return 0;
}