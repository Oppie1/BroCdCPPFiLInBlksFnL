#include <iostream>
using namespace std;

// A memory address tells you where a value is stored.
// Use & (the address-of operator) to get a variable's address.

int main() {
	
	
	// Declare a string named name and initialize it to "Bro".
	// CODE:
	string name = "Bro";

	// Declare an int named age and initialize it to 21.
	// CODE:
	int age = 21;

	// Declare a bool named students and initialize it to true.
	// CODE:
	bool students = true;

	// Declare a double named gpa and initialize it to 3.75.
	// CODE:
	double gpa = 3.75;
	// Print the address of each variable using cout and &.
	// CODE:
	cout << &name << endl;
	cout << &age << endl;
	cout << &students << endl;
	cout << &gpa << endl;

}