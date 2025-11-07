#include <iostream>
using namespace std;
int main()
{
    int row = 0;
    int col = 0;
    int zero = 0;
    int val = 0;
    cin >> row >> col;
    int arr[row][col];
    cout << "enter numbers: ";
    for (int i = 0; i < row;i++) {
        for (int j = 0;j < col;j++) {
            cin >> val;
            arr[i][j] = val;
            if (arr[i][j] == 0) {
                zero = zero + 1;
            }
        }
    }
    if (zero >= ((row * col) / 2)) {
        cout << "Matrix is sparse.";
    }
    else {
        cout << "Not sparse.";
    }
}