// 33422_lab7_q8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    int NUM_STUDENTS = 5;
    int NUM_COLS = 9;
    float studentData[NUM_STUDENTS][NUM_COLS] = { 0 };
    for (int i = 0; i < NUM_STUDENTS; ++i) {
        cout << "Enter Student ID for student " << i + 1 << ": ";
        cin >> studentData[i][0]; 

        cout << "Enter marks for 5 courses for student " << i + 1 << ":\n";
        for (int j = 1; j <= 5; ++j) { 
            cin >> studentData[i][j];
        }
        int TOTAL_MARKS_PER_COURSE = 100;

        for (int i = 0; i < NUM_STUDENTS; ++i) {
      
            studentData[i][6] = TOTAL_MARKS_PER_COURSE * 5; 

            // Calculate obtained marks
            for (int j = 1; j <= 5; ++j) {
                studentData[i][7] += studentData[i][j]; // Sum of course marks
            }

           
            if (studentData[i][6] > 0) { 
                studentData[i][8] = (studentData[i][7] / studentData[i][6]) * 100;
            }
            else {
                studentData[i][8] = 0; 
            }
        }
    }
}

