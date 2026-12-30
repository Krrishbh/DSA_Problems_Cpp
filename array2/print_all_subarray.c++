#include<iostream>
using namespace std;
void print(int nums[],int n){
    for (int start = 0; start < n; start++)
    {
        for (int end = start; end < n; end++)
        {
            //cout<<"("<<start<<","<<end<<") ";  // for print the index of subarray..
            for (int i = start; i <= end; i++)   
            {
                cout<<nums[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    
// Time complexicity of this code is O(n^3) ==> n for first, n for second, also n for third loop..

}

int main(){
    int arr[] = {1,2,3,4,5,6,7,8 };
    int s = sizeof(arr)/sizeof(int);
    print(arr,s);
    return 0;
}