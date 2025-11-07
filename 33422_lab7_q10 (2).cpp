
#include <iostream>
using namespace std;
int main()
{
    int max = 0;
    double area[8];
    int index = 0;
    double land[8][2] = { {150.6,126.9},{354,451.51},{172.23,75.65},{73.33,707.17},{415.15,116.17}, {415.15,116.17}, {415.15,116.17}, {415.15,116.17} };
    for (int i = 0; i < 8;i++) {
        int mult = 1;
        for (int j = 0; j < 2;j++) {
            mult = mult * land[i][j];

        }
        area[i] = mult;
    }
    for (int i = 0; i < 8;i++) {
        cout << area[i] << "\n";
        if (area[i] > max) {
            max = area[i];
            index = i;

        }
    }
    
    cout << "Largest area of land was plot no. : " << index+1 <<"\t" << "area: " << max;
}

