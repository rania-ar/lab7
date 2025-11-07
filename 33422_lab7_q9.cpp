
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int num[10];
    for (int i = 0; i < 10;i++) {
        num[i] = rand() % 10;
    }
    cout << " (" << num[0] << num[1] << num[2] << ") " << num[3] << num[4] << num[5] << num[6] << num[7] << num[8] << num[9] << endl;
}


