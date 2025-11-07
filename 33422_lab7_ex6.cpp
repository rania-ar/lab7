

#include <iostream>
using namespace std;
int main()
{
    string array[5] = { "Ali", "Zuhair", "Faisal", "Maaz", "Anis" };
    for (int i = 1; i < 5;i++) {
        string key = array[i];
        int j = i - 1;
        while (j >= 0 && array[j] > key) {
            array[j + 1] = array[j];
            j--;

        }
        array[j + 1] = key;
    }
    for (int i = 0; i < 5;i++) {
        cout << array[i] << "\t";


    }
  

    int min;
    string array[5] = { "Ali", "Zuhair", "Faisal", "Maaz", "Anis" };

    for (int i = 0; i < 5; i++) {
        min = i;
        for (int j = i + 1; j < 5; j++) {
            if (array[j] < array[min]) {
                min = j;
            }
        }
        string temp = array[min];
        array[min] = array[i];
        array[i] = temp;

    }

    for (int i = 0; i < 5; i++) {
        cout << array[i] << "\t";
    }





}