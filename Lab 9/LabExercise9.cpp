#include <iostream>

using namespace std;

int main() {
    const int NUM_GRADES = 5;
    char grades[NUM_GRADES] = { 'A', 'B', 'C', 'D', 'E' };
    int counts[NUM_GRADES];

    // Input number of students for each grade
    for (int i = 0; i < NUM_GRADES; i++) {
        cout << "Enter number of grade " << grades[i] << " students: ";
        cin >> counts[i];
    }

    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";

    // Print horizontal bar graph using '*'
    for (int i = 0; i < NUM_GRADES; i++) {
        cout << "Grade " << grades[i] << " | ";
        for (int j = 0; j < counts[i]; j++) {
            cout << "*";
        }
        cout << " " << counts[i] << endl;
    }

    return 0;
}