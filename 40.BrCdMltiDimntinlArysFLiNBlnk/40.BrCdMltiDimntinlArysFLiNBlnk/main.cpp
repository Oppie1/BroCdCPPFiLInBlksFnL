#include<iostream>
#include<string>
using namespace std;


//Multidimensional arrays - Here a 2D array. They are arrays made up of
//arrays. Useful because they can represent a grid or matrix of data.

int main() {

	//Declare string array named cars. Because it is a two dimensional 
	//array two sets of square brackets are needed. Make 2D array 1 row by  3 columns. 
	//Do not need to set row size but do need to set column size. Make 3 arrays representing
	//three cars per array from different makers.
	//CODE:

	//Declare var named rows initialized to size of cars array
	//divided by one element of that array.
	//as the arguments.
	//CODE:

	//Declare var named column initialized to sizeof() one row (sub array)
	//(3 strings/elements) of sub array divided by one element of/in that row. So
	//3 (again number of strings) divided by 1 element/string gives you 3 columns.
	//CODE:

	//Create two for loops. One outer and one nested. Outer will represent the cars 
	//in a row and the next/nested for loop cars in three columns. So will have an 
	//array of one row that that prints all the cars by maker on 3 separate lines. i & j
	//CODE:

	//The code in the nested for loop block should contain an output
	//statement that scrolls through each column within each row. So use
	//i var from outer for loop and j variable for nested loop. As
	//CODE:

	//When j(nested column loop) executes fully, (j iterates 3 times) the program
	//returns to outer for loop. Print a line here so that the program goes to 
	//next row. This will return to the outer "row" for loop.
	//CODE:

	cout << "\n---Second Example---\n" << endl;

	//Print out all array elements (cars). Printing out each
	//car manufacturer on one line. So will have 3 lines total.
	//CODE:

	cout << "\n ------------------- " << endl;

}