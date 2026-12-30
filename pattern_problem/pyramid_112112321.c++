#include <iostream>
using namespace std;
int main(){
    int num;
    cout <<" Enter the number:";
    cin >> num;
    for(int i=0;i<num;i++){
        for(int j=0;j<num-i-1;j++){
            cout<<" ";
        }
        for(int k=1;k<=i+1;k++){
            cout<<k;
        }
        for(int l=i;l>0;l--){
            cout<<l;
        }
        cout<<"\n";
    }
    return 0;
}