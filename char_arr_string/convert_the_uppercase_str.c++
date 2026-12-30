#include<iostream>
using namespace std;
int main(){
    char string[50];
    cout<<"Enter the sentence:";
    cin.getline(string,50);
    int i=0;
    while(string[i]!='\0'){
        if ('a'<=string[i] && string[i]<='z')
        {
            int space = (string[i]-'a');
            string[i] = char('A' + space);
        }
        i++;
    }

    cout<<"Your string is "<<string;
    return 0;
}