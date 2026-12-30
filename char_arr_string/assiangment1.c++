#include<iostream>
#include<string>
using namespace std;
int countLowcase(string str){

    int count = 0;
    for (char ch:str)
    {
        if(ch == 'a' || ch == 'e' ||ch == 'i' || ch == 'o' || ch == 'u'){
            count++;
        }
    }
    return count;
}
int main(){
    string str;
    cout<<"Enter the string:";
    getline(cin,str);
    cout<<"Number of lowercase vowel is "<<countLowcase(str);
    return 0;
}