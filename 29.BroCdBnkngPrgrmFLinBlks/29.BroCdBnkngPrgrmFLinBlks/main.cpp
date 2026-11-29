#include <iostream>
#include<iomanip>
using namespace std;



//Declare void function prototype named show balance with double var named balance as parameter.
//CODE:

//Declare double function named deposit with no parameters.
//CODE:

//Declare double function named withdraw with a double var named balance as parameter.
//CODE:

int main() {

//Declare double var named balance initialized to 110.11. This will hold
//account balance and is subject to change during run of program.
//CODE:

//Declare an int var named choice initialized to 0 that will hold user selection.
//CODE:

//Create do/while loop to hold prompt to user, user input and user choice.
//CODE:

//This is just outputting to user general information about the program and prompt requesting info.
//CODE:
		cout << "\n*******************Bank Program*************************\n\n" << endl;

		cout << "Enter your choice\n";

		cout << "***********************************************************\n" << endl;

		cout << "1. Show Balance\n";
		cout << "2. Deposit Money\n";
		cout << "3. Withdraw Money\n";
		cout << "4. Exit\n";

//Input user choice into the program.
//CODE:
	
//Heres where we put the clear and flush buffer info from funcs mentioned previously.
//CODE:
		cin.clear();
		fflush(stdin);


//Create a switch statement to work on the users choice 1-4 (cases)
//CODE:
		
//In first case use show balance func with appropriate parameter to display user balance
//to the screen. Followed by a break to prevent fall through.
//CODE:

//In second case assign balance equal to the balance plus user deposit function to account for
//money the user puts into their account. The func call deposit() will be replace by return amount
//from func definition. Then use show balance func again to show new balance.
//Add break to prevent fall through.
//CODE:

//For case 3 account for when user withdraws money. Use the balance var and assign it
//to the expression of balance minus the withdraw function. This returns amount back to call.
//Make sure to show the balance at the end as well as a break.
//CODE:

//The 4th case will account for when user exits program by pressing 4 which will be addressed in 
//the while portion of do/while loop to stop loop as well. Output a thank you statement here.
//CODE:

//Include default statement telling user they input invalid choice. Anything other than 1-4
//CODE:

//Use while condition for when choice does not equal 4 so do/while loop and switch statement within will
//keep looping until user presses 4. The while control is skipped keeps running so long as user anything but 4
//When user presses 4 the while condition fails and loop stops to return to next step in program. 
//CODE:

}

//Define showBalance func. Output put a statement that says Your balance is... $... Use the
//setprecision() function with a parameter of 2 for two decimal points. Then the output fixed keyword 
//so program knows we are talking about floating point variables. Order matters! Than lastly output
//the balance and a new line.
//CODE:

//Define deposit function. Declare double var named amount initialized to 0. 
//Prompt user to enter amount of their deposit. Then input amount var which will be
//stored in said var. Create if statement to check if amount is greater than 0 and return
//the amount if it is. Which is returned to func call from case 2: (deposit()))
//Then use else if statement to notify the user if they did not enter a valid
//amount. Say if they entered a negative number.
//CODE:

//Define withdraw func. Declare uninitialized double var named amount.  Prompt user for amount
//they wish to withdraw and input the amount using amount var. Then Create if statement to check
//if amount is greater than actual balance of the account and if so display insufficient funds to screen.
//Use an else if statement to check if the amount the user entered is less than 0 
//They cannot enter a negative amount to withdraw. Then output that its not a valid amount
//to screen and return 0. Lastly use else statement to cover when withdraw went through correctly and
//then return amount to the func call which is in case 3:
//CODE:
