#include <iostream>
using namespace std;



//Declare a void sort function declaration with the first parameter by an int array
//and the second variable be the actual size of array.
//CODE:

int main() {

//Declare int array[] initialized to 4 random numbers.
//CODE:


//Declare an int var initialized to an expression using the sizeof() function
//with "array" array as its arg divided by the sizeof() one of the array elements
//CODE:
	

//Use range-based loop to iterate through each element of unsorted array 
//CODE:
	cout << "\nNot sorted array\n" << endl;

//Call sort array function while using array and size vars as the arguments.
//CODE:

//A range-based loop is a shorthand that automatically iterates through each element in the array.
//CODE:
	cout << "\nNot sorted array\n" << endl;

	return 0;

}

//Define void sort() function
//CODE:

//Declare an integer var to hold temporary variable (temp).
//CODE:

//Use an outer for loop to iterate through array and and nested for loop with an if statement
//to perform the actual bubble sort.
	
//First use for loop and declare int i variable to 0; i is less than the size of the array
//minus 1 -> The reason we use size - 1 is that we dont need to compare the last element to anything.
//Then we iterate i by one.
//CODE:

//Use inner for loop to insure we dont sort elements that have already been sorted. Use int j
// set to 0, j is less than the size of the array minus i (outer array element) so that we 
// take account for last var that has been sorted and outer loop subtracts 1 then by 1 to insure
// that the nested loop does not compare the last unsorted value. Increment j by 1.
//CODE:

//For each element we use an if statement to take the given element at each given
// array index location (j) and compare if it is greater than the next index value
// at array next to it (j+1).
//CODE:
		
//Use the temp var as storage for whatever is at array index j for the swap.
//CODE:
			
//Assign array[j] to the value of whatever element is at array[j+1]
//CODE:
	
//Assign value at array[j+1] to the temp var (larger #) in first step in if statement.
//CODE:
	






