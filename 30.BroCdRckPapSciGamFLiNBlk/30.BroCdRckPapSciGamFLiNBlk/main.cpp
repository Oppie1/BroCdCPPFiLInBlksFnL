#include <iostream>
#include <ctime>
using namespace std;


//Declare char func named getUserChoice() with no parameters.
//CODE:
char getUserChoice();

//Declare char func named getComputer choice with no parameters.
//CODE:
char getComputerChoice();

//Declare void func called show choice with a char var named choice parameter.
//CODE:
void showChoice(char choice);

//Declare void func named choose winner that has two char parameters named playerChoice and computerChoice
//CODE:
void chooseWinner(char playerChoice, char computerChoice);


int main() {

	//Declare two uninitialized char var named playerChoice and computerChoice
	//CODE:
	char playerChoice;
	char computerChoice;

	//Assign var playerChoice to func getUserChoice.
	//CODE:
	playerChoice = getUserChoice();

	//Output/print "Your choice" to screen.
	//CODE:
	cout << "Your choice: ";

	//Call func show choice with the parameter playerChoice.
	//CODE:
	showChoice(playerChoice);

	//Assign computer var to func getComputerChoice.
	//CODE:
	computerChoice = getComputerChoice();

	//Output/print "Computer's choice" to the screen.
	//CODE:
	cout << "Computer's choice: ";

	//Call func show choice with the parameter of computerChoice.
	//CODE:
	showChoice(computerChoice);
	//Call the choose winner function with the parameter playerChoice and computerChoice
	//CODE:
	chooseWinner(playerChoice, computerChoice);
	
}


//Define char get user choice func.
//CODE:
char getUserChoice() {

	//Within codeblock create uninitialized char var char playerChoice which will shadow same var in main.
	//CODE:
	char playerChoice;

	//Prompt stating what the program is.
	//CODE:
	cout << "Rock-Paper-Scissors Game!\n";

	//Create a do/while loop around prompt asking user to choose one of following. Input
	//that choice into program which will be stored in playerChoice var. For the while condition
	//Have it only execute when input IS r, p or s. We do this by setting the while loop to an 
	//!= (is not) this which will cause while condition to execute when the user inputs an r, p or s.
	//If user inputs anything other than that the while condition is NOT met and therefore skipped and
	//the program returns to top of the do/while loop and prompts the user to choose again.
	//After do/while loop executes it returns to next step in the getUserChoice() which is to return
	//the player choice / var to the caller through "return"
	//CODE:
	do {
		cout << "Choose one of the following\n";
		cout << "******************************************\n\n";
		cout << "'r' for rock\n";
		cout << "'p' for paper\n";
		cout << "'s' for scissors\n";

		cin >> playerChoice;

	} while (playerChoice != 'r' && playerChoice != 'p' && playerChoice != 's');

	return playerChoice;

}

//Define char getComputerChoice function.
//CODE:
char getComputerChoice() {

	srand(time(0));
	int num = rand() % 3 + 1;

	switch (num) {

	case 1: return 'r';
		break;

	case 2: return 'p';
		break;

	case 3: return 's';
		break;
	}
}
//Within codeblock we need to make computer's choice random. First seed the random number
//generator (srand()) with time (time()) as argument which will have zero as its arg.
//Then declare an integer var named num and assign it to rand() func modulus 3 + 1.
//Use 3 since there are three choices to chose from so we need a remainder of no more than 3.
//Add 1 to humanize the program since computers start from 0.
//CODE:

//Still within the getComputerChoice func make a switch statement that evaluates num variable with
//random data/number (1-3) selected. We make cases 1-3 each will return either an r, p or s to the 
//caller in main (getComputerChoice() is func call. Use break to prevent fallthrough?
//CODE:

//Define the show choice function.
//CODE:
void showChoice(char choice) {

	switch (choice) {

	case 'r': cout << "Chose rock" << endl;;
		break;

	case 'p': cout << "Chose paper" << endl;
		break;
	
	case 's': cout << "Chose scissor" << endl;
	}
}

//Within codeblock include swich statement that will evaluate user choice. It matches whatever 
//player chose in playersChoice() function. The char choice parameter is just a placeholder for
//when the showChoice() func is called in main. The arg "playersChoice" is what fills choice
//var with actual value/character -> showChoice(playersChoice). And playersChoice is just a character.
//This displays what player picked to screen prior to computers choice. Use break to prevent fallthrough?
//CODE:

//Define the choose winner func.
//CODE:
void chooseWinner(char playerChoice, char computerChoice) {


	switch (playerChoice) {

	case 'r': if (computerChoice == 'r') {

		cout << "You tie!" << endl;
	}

			else if (computerChoice == 'p') {

		cout << "You lose!" << endl;
	}

			else {

		cout << "You win!" << endl;
		}

			break;

	case 'p': if (computerChoice == 'p') {

		cout << "You tie" << endl;

	}
			else if (computerChoice == 's') {

		cout << "You win!" << endl;
	}

			else {

		cout << "You win!" << endl;
	}

			break;

	case 's': if (computerChoice == 's') {

		cout << "You tie!" << endl;
	}
			else if (computerChoice == 'r') {

		cout << "You lose!" << endl;
	}
			else {

		cout << "You win" << endl;
	}

			break;
	}


}


//Within codeblock use switch statement that evaluates playersChoice. There will be 3 cases
//r, p, s which will each include an if, else if, and else statement to control flow of whether human
//tied, lost or won against the computer.
//CODE:

//In case 'r': "if" the computer selected r the var is set equal to r (set equal not assignment == vs =)
//Print it's a tie to screen. else if computer selected p (set equal to again) and "we lost" to screen
//Use an else to cover the final and we can print out you won to screen. The else captures that the
//computer threw an s logically. Use break to prevent fall through.
//CODE:

//In the case of p if the comp selected p var is then set equal to p (set equal not assignment == vs =)
//Print it's a tie to screen. else if the comp selected p (set equal to again) then "You lost" to screen
//Use an else to cover final and we can just print out you won to screen. The else captures the
//computer threw a r logically.
//CODE:

//In case of s if computer selected the s var then set equal to s (set equal not assignment == vs =)
//Print it's a tie to screen. else if computer selected r (set equal to again) then "we lost" outputs to screen
//Use an else to cover the final and we can just print out you won to screen. The else captures that the
//comp threw a p logically.
//CODE: