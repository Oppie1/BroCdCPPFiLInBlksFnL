#include<iostream>
#include <string>
using namespace std;


//Create a func definition named searchArray with that returns an int data type with parameters 
//of an int array[], the size with int data type, and an element with int data type.
//CODE:

//Create func prototype named search array with parameters of a string foods[] (array), size 
//with int data type. And a string for myFood.
//CODE:

int main() {

	//Declare a int array named numbers[] initialized to numbers 1-9.
	//CODE:

	//Declare int var named size initialized to the expression of the sizeof() function
	//with numbers as its arg divided by sizeof one element of the numbers array
	//CODE:

	//Declare two int vars one named index that will store the index location of the 
	//given element. And another named myNum that will store user entry.
	//CODE:

	cout << "Enter element to search for: " << '\n';

	//Input user number selection into the program.
	//CODE:

	cin.ignore(); //Clears the newline from the buffer so you can use getline(,) later

	//Assign index var to func call searchArray() with 3 respective arguments.
	//CODE:

	//Use if statement to test if index IS NOT -1 (will be discussed in function definition - Sentinel var)
	//and print myNum var " is at index " and index variable to screen.
	//CODE:

	//If the if statement fails and index is -1 (returned -1) then it would be skipped. Write
	//an else statement that prints var myNum is not in array.
	//CODE:

	cout << "\n\n****************************************************************\n";
	cout << "Next Example: " << endl;

	//Create a string array named foods[] initialized " " to three different foods.
	//CODE:

	//Declare int var named size2 and initialize it to the expression of sizeof() 
	//with foods as its argument divided by sizeof() one foods element.
	//CODE:
	// 
	//Declare two vars one being an int for index2 and the other a string for myFood.
	//CODE:

	cout << "\nEnter food to search for: " << '\n';

	//Use a getline(,) to bring in user food selection to see if it is in array.
	//CODE:

	//Assign storage var index2 to the searchArray() with given args.
	//CODE:

	//Use if statement to text if user input (index2) does not equal -1. If it does the if 
	//statement executes and use myFood var "is at index" index2
	//CODE:

	//If -1 was returned (return -1) then the if statement fails and is skipped. Use an else
	//statement to print myFood "is not in the array" to screen.
	//CODE:

}
//Define fun definition search array for locating right element in the array. This
//is the definition for the number search array.
//CODE:

//Within codeblock of the func definition use a for loop to scroll through each
//iteration of the numbers array. First initialize the loop counter i to 0, then compare i
//to the size of the array, increment by 1.
//CODE:

//Within for loop use if statement to see if given array element using array[i]
//is equal to element at that given iteration. It will keep looping through all the 
//elements of the numbers array 1-9. If the given element is found then it will be returned
//to caller. The if statement executes then return i within the block.
//CODE:

//Just outside for loop back in func definition codeblock return -1. This 
//will be the sentinel value that will be returned to the func call in main and used in
//the if statement there to display whether a number was found or not.
//CODE:

//Define the func definition search array for locating the right food (myFood) in the array. 
//This is the definition for foods search array.
//CODE:

//Within codeblock of func definition use a for loop to scroll though each iteration 
//of foods array. First initialize the loop counter to 0, then compare i to the size
//of the array, increment by 1.
//CODE:

//Within for loop use if statement to see if given array element using foods[i]
//is equal to element(myFood) at that given iteration. It will keep looping through all the
//elements of the foods array (three foods). If a given myFood is found then it will be returned to
//the function call in main. The if statement executes then return i within that if block.
//CODE:

//Just outside the for loop back in the func definition codeblock we  return -1. This will be
//the sentinel value that will be returned to func call in main and used in the if statement
//there to display whether a food was found or not.
//CODE: