#include <iostream>
using namespace std;

int getInput(int&);
bool isLeap(int year);
void computeWorkDays(bool, int, int);
int getHoliday();

int main() {
    int year, holiday;
    bool status;
    year = getInput(holiday)();
    holiday = getHoliday();
    status = isLeap(year);
    //Function call to compute and display working days and year
    computeWorkDays(status, year, holiday);
    return 0;
}

//Function definition
int getInput(int& numberOfHolidays) {
    int year;
    //Get input from user
    cout << "Enter year: ";
    cin >> year;
    cout << "Enter number of national holidays: ";
    return year;
}

//Function definition
bool isLeap(int year) {
    bool status; // Declare local variable for isLeap()
    if (year % 4 == 0)
        status = true;
    else
        status = false;
    return status;
}


//Function Definition
void computeWorkDays(bool status, int year, int holiday) {
    cout << "Working days for " << year << "is ";
    if (status == true)
        cout << 366 - 52 * 2;
    else
        cout << 365 - 52 * 2;
    cout << endl;
    return;
}
 
// Function Definition
int getHoliday() {
    int holiday;
    
    cout << "Enter number of national holidays: ";
    cin >> holiday;
    return holiday;
}
