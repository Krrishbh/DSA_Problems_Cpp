#include<iostream>
#include<string>
using namespace std;
void permutation(string str,string ans){

    int n = str.size();
    if (str.size()==0)
    {
        cout<<ans<<endl;
        return;
    }
    
    for (int i = 0; i < str.size(); i++)
    {   
        char ch = str[i];
        // "abcde", i = 2 => "ab"+"de" => str.substr(0,i) + str.substr(i+1,n-i-1)
        string nextstr = str.substr(0,i) + str.substr(i+1,n-1);
        permutation(nextstr,ans+ch);
    }
    
}
int main(){
    string str = "abc";
    string ans = "";
    permutation(str,ans);
    return 0;
}