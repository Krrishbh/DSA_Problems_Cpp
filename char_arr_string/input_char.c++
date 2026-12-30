#include<iostream>
#include<cstring>
using namespace std;
int main(){
    // char word[10];
    // cout<<"Enter the word:";
    // cin>>word;   // for single word input after whitespace ignor
    // cout<<"your word is "<<word<<endl;
    // cout<<strlen(word)<<endl;

    //cin.ignore();  // clears leftover newline

    char sentence[50];
    cout<<"Enter the sentence:";
    cin.getline(sentence,50,'*');  // If you use a delimiter in cin.getline(),
                        // you must type that delimiter in the input to terminate (stop) the input.
    cout<<"your sentence is "<<sentence<<endl;
    cout<<strlen(sentence);


    
}