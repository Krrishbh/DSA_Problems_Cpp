#include <iostream>
using namespace std;

// Time complexicity  in worst case is O(n+m) because it travel n+m distance all over

bool staircase(int matrix[][4],int n,int m,int key){
    int row = 0,col = m-1;
    while (row<n&&col>=0)
    {
        if(matrix[row][col] == key){
            cout<<"Key found at ("<<row<<","<<col<<")"<<endl;
            return true;
        }
        else if(matrix[row][col]<key){
            row++;
        }
        else{               // matrix[row][col]>key
            col--;
        }
    }
    cout<<"Key not found!!!";
    return false;
    
}

int main()
{
    int matrix[4][4] = {{1, 2, 3, 4},
                        {5, 6, 7, 8},
                        {9, 10, 11, 12},
                        {13, 14, 15, 16}};
    int n;
    cout << "Enter the search number:";
    cin >> n;
    cout << "Search element in matix: " << staircase(matrix, 4, 4, n);

    return 0;
}