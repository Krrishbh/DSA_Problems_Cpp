#include<iostream>
#include<string>
using namespace std;
int main(){
    string str1 = "dog";
    string str2 = "cat";

    cout<<(str1 == str2)<<endl;  // 0 or 1
    cout<<(str1 > str2)<<endl;  // 0 or 1
    cout<<(str1 + str2)<<endl;  // 0 or 1


    return 0;
}