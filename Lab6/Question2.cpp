#include <iostream>

using namespace std;

// Function Prototypes (All 4 Types)
void displayHeader();                            // 1. No parameters, no return value
double getValidScore();                          // 2. No parameters, with return value
double calculateAverage(double total);           // 3. With parameters, with return value
void determineGrade(double avg);                 // 4. With parameters, no return value

int main() {
    double sum = 0;

    // Function Call 1: Display header
    displayHeader();

    // Loop to get 5 valid scores from the user
    for (int i = 1; i <= 5; i++) {
        sum += getValidScore(); // Function Call 2: Get a valid score
    }

    cout << "----------------------------------------" << endl;

    // Function Call 3: Calculate average
    double average = calculateAverage(sum);
    cout << "The average score is " << average << endl;

    // Function Call 4: Determine and display grade
    determineGrade(average);

    cout << "----------------------------------------" << endl;

    return 0;
}

// 1. Function definition: No parameters, no return value
void displayHeader() {
    cout << "----------------------------------------" << endl;
    cout << "Find Average for 5 Scores" << endl;
    cout << "----------------------------------------" << endl;
}

// 2. Function definition: No parameters, with return value
double getValidScore() {
    double score;
    cout << "Enter score: ";
    cin >> score;

    while (score < 0 || score > 100) {
        cout << "!!! INVALID SCORE" << endl;
        cout << "Enter score: ";
        cin >> score;
    }

    return score;
}

// 3. Function definition: With parameters, with return value
double calculateAverage(double total) {
    return total / 5.0;
}

// 4. Function definition: With parameters, no return value
void determineGrade(double avg) {
    char grade;

    if (avg >= 80 && avg <= 100) {
        grade = 'A';
    }
    else if (avg >= 65 && avg <= 79) {
        grade = 'B';
    }
    else if (avg >= 50 && avg <= 64) {
        grade = 'C';
    }
    else if (avg >= 40 && avg <= 49) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }

    cout << "The average grade is " << grade << endl;
}

