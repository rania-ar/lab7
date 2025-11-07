#include <iostream>
using namespace std;
int main()
{
    int row = 0;
    int col = 0;
    int zero = 0;
    cin >> row >> col;
    int arr[row][col] = { 0 };
    int max = 0;
    int val = 0;
    cout << "Enter matrix elements: " << "\n";
    for (int i = 0; i < row;i++) {
        for (int j = 0;j < col;j++) {
            cin >> val;
            arr[i][j] = val;

            cout << arr[i][j] << "\t";
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
        cout << endl;
    }
    cout << "Maximum element is: " << max;
}



