

#include <iostream>
using namespace std;
int main()
{
    int size = 0;
    cout << "Enter the size of array: ";
    cin >> size;
    int arr[size];
    cout << "Enter the number: ";
    float sum = 0;
    float avg = 0.0;
    int num = 0;
    int co = 0;
    for (int i = 0; i < size;i++) {

        cin >> num;
        if (num >= 0) {
            sum = sum + num;
            co = co + 1;
        }
        arr[i] = num;

    }
    avg = sum / co;
    cout << "Sum is: " << sum;
    cout << "Average is: " << avg;


}
