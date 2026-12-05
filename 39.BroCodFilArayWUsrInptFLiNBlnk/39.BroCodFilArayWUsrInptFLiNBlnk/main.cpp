#include <iostream>
#include <string>//Needed to use getline() function. 
using namespace std;


int main() {

	//Declare uninitialized string array named foods with five elements []
	//CODE:
	
	//Declare a size array initialized to expression of the sizeof() func
	//with arg being the foods array and divide it by one element of foods array
	//CODE:

	//Declare uninitialized string var named temp to hold temp var
	//and if logic that will account when the user presses 'q' to exit program.
	//CODE:

	//Use a for loop with an int loop counting var i initialized to 0,
	//the control i is less than size (var) of array and then iterate i by 1.
	//CODE:

	//Within codeblock of the for loop prompt user to enter
	//the food they like or press q to quit. In same line track the user
	//entries 1-5 (unless user presses q) output i + 1 since i starts
	//at 0 and we want 1:, 2:, 3: ect. (Use ":" at end for formatting purposes)
	//CODE:


	//Use getline(,) function to cin temp variable to store the user
	//input. Using getline instead of just cin accounts for spaces.
	//CODE:

	//Use an if statement to cover the user input when they press 'q' and want
	//to exit the program. Use break to prevent fall though as well.
	//CODE:
	

	//Use an else condition to account for when the user enters a food they
	//like. Use the current element and assign it to the temp variable.
	//This will store each food they like in that var.
	//CODE:

	//Use a for loop to print out the foods the user likes to screen.
	//Set loop counting integer i to 0 with the control condition accounting
	//for when foods is NOT empty at given [i] element. Use the
	//.empty() function called on the foods array and current i element.
	//Iterate i by 1.
	//CODE:
	

	//Output current element of i to the screen to print out the foods
	//the user liked each on a new line. If you like use the loop counter 
	//var as done in the first for loop to display tracking to screen.
	//CODE:

	return 0;
}