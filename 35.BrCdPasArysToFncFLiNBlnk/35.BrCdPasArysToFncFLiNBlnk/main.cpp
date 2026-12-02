#include<iostream>
using namespace std;



//Create a func declaration that will hold an array of double data type named getTotal
//with prices[] array as a parameter and a int parameter named size.
//CODE:

int main() {

	//Declare double array prices and initialize it to 4 number elements with decimals.
	//CODE:

	//Declare int named size which will be equal to the expression of sizeof() prices array
	//divided by sizeof() prices of a given element of prices array.
	//CODE:

	//Declare another double var named totalPrice set equal to the getTotal() function with
	//the arg of prices, and size.
	//CODE:

	//Display totalPrice to the screen.
	//CODE:

	return 0;
}

//Define getTotal func from func prototype/declaration
//CODE:

	//Declare double var local to func and set the total price to 0. This insures the 
	//total price we are calculating is starting at 0 and not some other price.
	//CODE:

	//Use a for loop setting i to 0, the control that i is less than the size of the
	//array (in elements/how many elements are in array). Within main we let the func know
	//explicitly what size of the array is. The var int size value is calculated in main and 
	//passed to func through its parameter/args.
	//CODE:

	//Within codeblock of for loop we get total price by assigning total price to
	//total price plus value of current value in array. The loop increments and iterates
	//over price of each element in the array and add each element together as it does.
	//CODE:

	// Outside the for loop after it has fully executed return totalPrice back to caller which 
	//is the getTotal() func in main with prices and size as its args.
	//CODE:

	//IMPORTANT:Just like size the prices that this function uses are within main. So when the 
	//function call happens in main the prices are dropped from args to parameter here so the func
	//can use them in its calculation/expression. As mentioned before the same thing happens with
	//the size variable. The size is calculated in main and then the function can use that variable.