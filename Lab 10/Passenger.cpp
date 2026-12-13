#include <iostream>
#include <string>
using namespace std;

const int BUS = 3, DAY = 7; // Initialize array size declarators

// Function prototypes
int menuOperation();
int menuBus(string b[]);
int menuDay(string d[]);
void viewBusDay(int p);
void viewBus(int vB[], string vDay[]);
void viewAll(int vA[][DAY], string bA[], string dA[]);
void viewDay(int vA[][DAY], string bA[], string dA[], int dIndex);

int main() {
    int operation, plateNo, day; // Declare the variables

    // Initialize buses plate number
    string busList[BUS] = { "MAW 4572", "WJV 441", "MBV 6560" };
    // Initialize days in a week
    string dayList[DAY] = { "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday" };
    // Initialize number of passengers
    int passenger[BUS][DAY] = {
        { 40, 35, 37, 32, 44, 44, 44 },
        { 44, 35, 30, 32, 44, 37, 35 },
        { 40, 40, 40, 40, 40, 40, 40 }
    };

    do {
        operation = menuOperation(); // Choose the operation for the array

        if (operation == 1) {
            // passing 1-D arrays to get indices, then passing individual 2-D element
            plateNo = menuBus(busList);
            day = menuDay(dayList);
            viewBusDay(passenger[plateNo][day]);
        }
        else if (operation == 2) {
            // passing 1-D busList, then passing a row of 2-D array and 1-D dayList
            plateNo = menuBus(busList);
            viewBus(passenger[plateNo], dayList);
        }
        else if (operation == 3) {
            // passing the whole 2-D array and 1-D arrays
            viewAll(passenger, busList, dayList);
        }
        else if (operation == 4) {
            // Lab Exercise (b): view by day only + total for that day
            day = menuDay(dayList);
            viewDay(passenger, busList, dayList, day);
        }
        else {
            cout << "Program terminated\n";
        }
    } while (operation >= 1 && operation <= 4);

    return 0;
}

// Function definition: Choose which data to display
int menuOperation() {
    int choice;
    cout << "LIST OF REPORTS\n";
    cout << "1. View number of passengers according to bus and day selected\n";
    cout << "2. View number of passenger according to bus only\n";
    cout << "3. View all data\n";
    cout << "4. View number of passenger according to day only\n";
    cout << "Press any other key to exit the program\n";
    cout << "Your choice: ";
    cin >> choice;
    return choice;
}

// Function definition: Display list of bus plate numbers and return chosen index (0 to BUS-1)
int menuBus(string b[]) {
    int choice;
    do {
        cout << "\nLIST OF BUSES\n";
        for (int i = 0; i < BUS; i++) {
            cout << i + 1 << ". " << b[i] << endl;
        }
        cout << "Choose the bus: ";
        cin >> choice;
        if (choice < 1 || choice > BUS) {
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice < 1 || choice > BUS);
    return choice - 1;
}

// Function definition: Display list of days and return chosen index (0 to DAY-1)
int menuDay(string d[]) {
    int choice;
    do {
        cout << "\nDAYS IN A WEEK\n";
        for (int i = 0; i < DAY; i++) {
            cout << i + 1 << ". " << d[i] << endl;
        }
        cout << "Choose the day: ";
        cin >> choice;
        if (choice < 1 || choice > DAY) {
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice < 1 || choice > DAY);
    return choice - 1;
}

// Function definition: Display number of passengers for a particular bus and day
void viewBusDay(int p) {
    cout << "The number of passenger is " << p << " passengers.\n\n";
}

// Function definition: Display weekly passengers for one bus + weekly total (Lab a)
void viewBus(int vB[], string vDay[]) {
    int totalBus = 0;
    cout << "\nNumber of Passenger in a Week.\n";
    for (int i = 0; i < DAY; i++) {
        cout << vDay[i] << ": " << vB[i] << " passengers\n";
        totalBus += vB[i];
    }
    cout << "Total passengers in a week is " << totalBus << "\n\n";
}

// Function definition: Display all buses and days + per-bus and overall totals (Lab a)
void viewAll(int vA[][DAY], string bA[], string dA[]) {
    int grandTotal = 0;
    cout << "\nNumber of Passenger: Bus X Day\n";
    for (int i = 0; i < BUS; i++) {
        int busTotal = 0;
        cout << "Plate Number : " << bA[i] << endl;
        for (int j = 0; j < DAY; j++) {
            cout << dA[j] << ": " << vA[i][j] << " passengers\n";
            busTotal += vA[i][j];
        }
        cout << "Total passengers in a week is " << busTotal << "\n\n";
        grandTotal += busTotal;
    }
    cout << "Total passengers of all buses in a week is " << grandTotal << "\n\n";
}

// Function definition: Display passengers for a selected day across all buses + daily total (Lab b)
void viewDay(int vA[][DAY], string bA[], string dA[], int dIndex) {
    int dayTotal = 0;
    cout << "\nNumber of Passenger in " << dA[dIndex] << endl;
    for (int i = 0; i < BUS; i++) {
        cout << bA[i] << ": " << vA[i][dIndex] << " passengers\n";
        dayTotal += vA[i][dIndex];
    }
    cout << "Total passengers is " << dayTotal << "\n\n";
}