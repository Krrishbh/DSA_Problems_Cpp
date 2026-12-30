#include <iostream>
using namespace std;
int main(){
    char c;
    cout << "Enter a character:";
    cin >> c;
    if(c>=65 && c<=90){
        cout <<"Uppercase character";
    }else{
        cout << "Lowercase character";
    }
    return 0;
}