#include <iostream>
using namespace std;


//Declare a void swap() with with two string parameters x/x2
//CODE:

//Declare a void variable swap2 with two string parameters &y/&y2
//CODE:

int main() {

	//Declare two string vars x/x2 and initialize them to two types of drink.
	//CODE:

	//Declare two string vars y/y2 with two more types of drinks.
	//CODE:

	cout << "In main the original var for x and x2 is: " << endl;

	//Output the original x/x2 to the screen.
	//CODE:
	
	cout << endl;

	cout << "Here are the memory addresses of the pre swap vars:	" << endl;

	cout << "\nMemory address pre swap: " << endl;

	//Output the memory addresses of x/x2
	//CODE:

	cout << endl;

	//Declare two string variables named temp and temp2 for swap storage.
	//CODE:

	//Perform a swap of x and x2 (drinks) using temp var.
	//CODE:

	cout << "\nDisplay after swap operation within main itself: " << endl;

	//Display the x vars after the main() swap expression.
	//CODE:

	//Call swap() with args x and x2
	//CODE:

	cout << "\nAfter swap() call and back in main to see if change persisted: " << endl;

	//Output X/X2 to screen to show value after swap function
	//CODE:

	cout << "\nMemory address x/x2 (After Swap again after swap operation within main itself:" << endl;

	//Output the memory address of x/x2 to the screen.
	//CODE:
	
	cout << endl;

	cout << "In main the original var for y and y2 is: " << endl;

	//Output the original values for y/y2 on different lines.
	//CODE:

	cout << endl;

	cout << '\n' << "Check the memory address of y and y2 before swap: " << endl;

	//Output the memory addresses before the swap2 function
	//CODE:
	
	cout << endl;

	//Call the swap function with y/y2 args.
	//CODE:

	cout << endl;

	cout << "Output to see if the value for y and y2 has changed: " << endl;
	
	//Output the values of y/y2 after the swap.
	//CODE:
	
	cout << endl;

	//Output the memory addresses of y and y2 after the swap.
	//CODE:

	cout << "\n" << endl;

	cout << "\n --- IMPORTANT NOTE ABOUT MEMORY ADDRESSES AND REFERENCES --- \n" << endl;

	//Create two string vars named first and second initialized to two types of drinks
	//CODE:

	//Output both the memory address of first "=" and show the value of first BEFORE swap.
	//Output both the memory address of second "=" and show the value of first before swap.
	//CODE:

	//Declare a string var named temp3 to perform the swap swapping the first and second vars.
	//CODE:
	

	//Output the memory address of first and the value again to see the difference AFTER swap.
	//Output the memory address of second and the value again to see the diff after swap.
	//CODE:

	/*The addresses stay the same while the values switch. With reference parameters, &y inside
	swap2 refers to the same string obj as &y in main. With pass-by-value, the func receives
	copies, which are separate local objects with their own addresses.

	//One detail: a string may manage char data elsewhere in memory, and that internal storage
	can move when the string changes. The address printed by &first, however, is the address of the
	string obj itself, not the char data it manages.*/
}

//Define the swap function with two string parameters x and x2
//CODE:

	//Declare the string var temp to store the x value while swap takes place.
	//the swap the x and x2 vars
	//CODE:

	cout << "\nInside the swap function passing by value not reference for x/x2: " << endl;
	//Output the var x and x2 to the screen.
	//CODE:

	cout << "\nInside swap func checking memory (&) after swap: " << endl;

	//Output the memory address of x and x2 to the screen.
	//CODE:


//Define the swap2 function with string parameters with the memory addresses of y/y2
//CODE:

	cout << "\nInside the swap2 func for y/y2 just var before swap2" << endl;
	//Output the values of y/y2
	//CODE:

	cout << endl;

	cout << "Inside swap2 function using reference (&) before swap" << endl;
	//Output the memory address of y/y2
	//CODE:


	//Declare a string var named temp2 to store the value of y when swapping y/y2
	//CODE:

	//Swap y and y2
	//CODE:

	cout << "\n Inside the swap2 function for y/y2 just var after swap " << endl;
	//Output the values of y/y2 to the screen.
	//CODE:

	cout << "\nInside swap2 func using reference (&) after swap: " << endl;
	//Output the memory addresses of y/y2 after swap.
	//CODE:
