#include<iostream>
using namespace std;

void pointer(int (*mat)[4], int n, int m){
    cout<<"1st row:"<<mat<<endl;
    cout<<"2nd row:"<<mat+1<<endl;
    cout<<"3rd row:"<<mat+2<<endl;
    cout<<"4th row:"<<mat+3<<endl;

}
void matrixFun(int mat[][4], int n, int m){
    //  cout<<"1st row:"<<mat<<endl;
    // cout<<"2nd row:"<<mat+1<<endl;
    // cout<<"3rd row:"<<mat+2<<endl;
    // cout<<"4th row:"<<mat+3<<endl;

    cout<<mat[2][2]<<endl;
    cout<<*(mat+2)<<endl;         // this point to value of 2nd row 
    cout<<*(*(mat+2)+2)<<endl;      //then as you work add 1,2,3, and print the values
}


int main()
{
    int matrix[4][4] = {{1, 2, 3, 4},
                        {5, 6, 7, 8},
                        {9, 10, 11, 12},
                        {13,14,15,16}};

    pointer(matrix,4,4);
    // both are same
    matrixFun(matrix,4,4); 

    cout<<matrix<<endl;
    cout<<matrix<<" == "<<&matrix[0][0]<<endl;
    cout<<matrix+1<<" != "<<&matrix[0][1]<<endl;
    cout<<matrix+1<<" != "<<&matrix[1][0]<<endl;
    cout<<matrix+2<<" != "<<&matrix[2][0]<<endl;

    return 0;
}