

#include <iostream>
using namespace std;
int main()
{
    int std1_marks[] = { 60,75,85,95,49 };
    int std2_marks[] = { 59,70,65,45,39 };
    double meansum1 = 0;
    double meansum2 = 0;
    for (int i = 0; i < 5;i++) {
        meansum1 = meansum1 + std1_marks[i];
        meansum2 = meansum2 + std2_marks[i];

    }
    double mean1 = meansum1 / 5;
    double mean2 = meansum2 / 5;
    double mult = 0;
    double total1 = 0;
    double total2 = 0;
    for (int i = 0; i < 5;i++) {
        mult = (std1_marks[i] - mean1) * (std2_marks[i] - mean2);
        total1 = total1 + mult;
    }
    double cov = total1 / (4);
    cout << "Covariance: " << cov;
}

