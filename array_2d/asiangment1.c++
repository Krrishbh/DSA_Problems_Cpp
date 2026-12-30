#include<iostream>
using namespace std;

int search(int matrix[][3],int n,int m){
    int num;
    cout<<"Enter the search number:";
    cin>>num;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
       for (int j = 0; j < m; j++)
       {
            if(matrix[i][j] == num){
                count++;
            }
       }
       
    }

    return count;
    
}

int main(){
    int matrix [2][3] = {{4,7,8},{8,8,7}};
    cout<<"Times of number appear is "<<search(matrix,2,3);
    return 0;
}