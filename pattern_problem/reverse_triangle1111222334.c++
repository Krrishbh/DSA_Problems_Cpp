#include <iostream>
using namespace std;
int main(){
    int num;
    cout <<" Enter the number:";
    cin >> num;
    int n =1;
    for(int i=0;i<num;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
            for ( int k = 0; k < (num-i); k++)
            {
                cout<<(n);

               // cout<<(n)<<" "; // for inverse pyramid
            }
            
        
        n++;
        cout<<"\n";
    }
    return 0;
}