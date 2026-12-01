#include<iostream>
using namespace std;



//array = a data structure that can hold multiple values
//values area accessed by an index number
//"Kind of like a var that holds multiple values"

int main() {

	//Declare string var named car and initialize it to "Corolla"
	//CODE:
	string car = "Corolla";

	//Output car var to the screen.
	//CODE:
	cout << car << endl;

	//Create string array named cars (Hint:[]) and show three makes of cars to screen (elements).
	//CODE:
	string cars[] = { "Toyota", "Mazda", "Tesla" };

	//Display each of the cars elements at their given index locations to screen. Hint[#]
	//CODE:
	cout << car[0];
	cout << car[1];
	cout << car[2];

	//Create string array this time cars2 that will have 3 elements (Hint:[elements])
	//CODE:
	string cars2[3];

	//Assign each of the cars2 elements to a model of car at EACH index location. []
	//CODE:
	cars2[0] = "Spark";
	cars2[1] = "Corolla";
	cars2[2] = "Rav 4";
	//Display each of the cars2 elements using index location to the screen.
	//CODE:
	cout << cars2[0] << endl;
	cout << cars2[1] << endl;
	cout << cars2[2] << endl;
	
	//Declare double array named prices with empty brackets. Initialize array to 
	//4 elements that have two decimal places.
	//CODE:
	double prices[] = { 1.12, 3.33, 7.62, 15.00 };

	//Output the for prices to the screen using the prices array and the index location
	//for each price/element.
	//CODE:
	cout << prices[0] << endl;
	cout << prices[1] << endl;
	cout << prices[2] << endl;
	cout << prices[3] << endl;

	cout << endl;

	//Bonus: Print prices to screen using a for loop.
	//CODE:
	for (int i = 0; i < 4; i++) {

		cout << prices[i] << endl;
	}
	
}