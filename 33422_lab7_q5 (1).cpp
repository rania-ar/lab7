

#include <iostream>
using namespace std;
int main()
{
	int row,col = 0;
	cout << "Enter size a value for square matrix: ";
	cin >> row>>col;
	
	bool flag = true;
	int val = 0;
	if (row==col) {
		int arr[row][col];
		int arr2[row][col];
		for (int i = 0; i < row;i++) {
			for (int j = 0;j < col;j++) {
				cin >> val;
				arr[i][j] = val;

				cout << arr[i][j] << "\t";
				arr2[i][j] = arr[j][i];
			}
			cout << endl;
		}


		cout << "Transpose matrix is: ";
		for (int i = 0; i < row;i++) {
			for (int j = 0;j < col;j++) {


				cout << arr2[i][j] << "\t";


			}
			cout << endl;

			for (int i = 0; i < row;i++) {
				for (int j = 0;j < col;j++) {
					if (arr[i][j] != arr2[i][j]) {
						flag = false;
					}



				}
				cout << endl;

			}
			if (flag == false) {
				cout << "Asymmetric";
			}
			else {
				cout << "Symmetric";
			}
		}
	}

}

