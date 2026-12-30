#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str1 = "race";
    string str2 = "acer";
    sort(str1.begin(),str1.end());
    sort(str2.begin(),str2.end());
    if(str1 == str2){
        cout<<"given string is anagram";
    }else{
        cout<<"given string is not anagram";
    }

    return 0;
}