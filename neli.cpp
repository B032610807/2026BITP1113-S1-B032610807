//My First Program in Programming Technique Class
//Demonstrate Syntax Error
#include <iostream>
using namespace std;

int main() {
	double denominator;
	cout << "Welcome to Programming Technique class.\n";
	cout << "This program will demonstrate a Runtime Error.";
	cout << endl;
	cout << "Enter any number : ";
	cin >> denominator;
	cout << "10 divide by " << denominator << "is" << 10 / denominator;
	cout << endl << endl;
}