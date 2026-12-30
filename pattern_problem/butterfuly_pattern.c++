#include <iostream>
using namespace std;
int main(){
    int num =4;
    
    for(int i=0;i<num;i++){
        for(int j=0;j<i+1;j++){
            cout<<"*";
        }
        for(int k=0;k<2*(num-i)-2;k++){
            cout<<" ";
        }
        for(int l=0;l<i+1;l++){
            cout<<"*";
        }
        cout<<"\n";
    }
    for(int i=0;i<num-1;i++){
        for (int j=0;j<num-i-1; j++)
        {
            cout<<"*";
        }
        for (int k = 0; k < 2*i+num-2; k++)
        {
            cout<<" ";
        }
        for (int l=0; l<num-i-1; l++)
        {
            cout<<"*";
        }
        cout<<endl;
        
    }
    return 0;
}