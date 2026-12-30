#include<iostream>
using namespace std;
int main(){
    int row,cols;
    cout<<"Enter the rows:";
    cin>>row;
    cout<<"Enter the columns:";
    cin>>cols;

    // allocating memory dynamically 
    int* *matrix = new int*[row];  // first row
    for (int i = 0; i < row; i++)  
    {
        matrix[i] = new int[cols];     // then columns
    }

    //data store
    int x = 1;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            matrix[i][j] = x++;
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
        
    }

    cout<< matrix[2][2]<<" == "<<*(*(matrix+2)+2)<<endl;

    return 0;
}