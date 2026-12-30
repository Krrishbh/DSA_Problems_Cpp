#include <iostream>
using namespace std;

void transpose(int matrix[][5], int n, int m)
{   int transMat[n][m]={{0}};
    for (int i = 0; i < n; i++)
    {
       for (int j = 0; j < m; j++)
       {
            transMat[j][i] = matrix[i][j];
       }
       
    }
    
    for (int i = 0; i < m; i++)
    {
       for (int j = 0; j < n; j++)
       {
        cout<<transMat[i][j]<<"  ";
       }
       cout<<endl;
    }
}

int main()
{
    int matrix[4][5] = {{1,2,3,13,23},
                        {5,6,7,17,27},
                        {9,10,11,21,31},
                        {12,13,14,24,34}};
    transpose(matrix, 4, 5);
    return 0;
}