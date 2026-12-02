#include<iostream>
using namespace std;



//foreach loop = loop that eases the traversal over an iterable data set.

int main() {


	cout << "Part 1: Using string array named students iterate over 4 names using foreach loop" << '\n' << endl;

	//Create string array named students with 4 names.
	//CODE:
	string students[] = { "Adam", "Alex", "Jessica","Claudia" };

	//Use a foreach/range based loop to iterate over students array using current element code is on. 
	//Name it string student (generic element). Use colon (scope) and the iterable array students.
	//Each iteration display what current element is so student each on a new line.
	//CODE:
	for (string element : students) {

		cout << element << endl;
	}

	cout << "\n**************************************************************************\n";
	cout << "Part two: Do same operation with an int data type following same process as above " << endl;

	//Use int data type and grades[] array initialized to 4 grades.
	//CODE:
	int grades[] = { 60,99,100,77 };

	//Use for/each/range based loop to iterate over all of grades and print grades on same line with spaces.
	//CODE:
	for (int pelement : grades) {

		cout << pelement << " ";
	}
	cout << endl;

}