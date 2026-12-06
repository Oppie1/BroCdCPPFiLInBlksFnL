#include <iostream>
using namespace std;


int main() {

	//Declare string array named questions[] that has 4 elements/questions for quiz of your choosing.
	//CODE:

	//Declare 2D string array named options to display options for each question to the user. There will
	//be 4 arrays with 4 elements in each of the arrays. For each array show 4 options to each question (A-B).
	//CODE:

	//Declare char array named answerKey with answers that match up with options you just created (A-D)
	//CODE:

	//Declare int var named size and initialize it using sizeof() with the first being the array (questions)
	//which contains 4 elements total divided by 1 element of that array.
	//CODE:

	//Declare uninitialized char var guess that will hold user's guess input.
	//CODE:

	//Declare an int var named score that will hold tallied score for quiz. Need to initialize it to
	//0 so the program knows where to start from when doing the tallying.
	//CODE:

	//This outer for loop with nested for loop containing if else statement will hold logic for program
	//Use for loop with i initialized to 0, i is less than the size of array.Then increment by 1.

		cout << "************************************\n";
		//Output the question at given index location to screen. Use the question array [] and i. Then program 
		//moves to next portion of program which is the nested for loop which will display options to screen.
		//CODE:
		
		cout << "************************************\n";

		//Use a nested for loop with counting var j (or whatever letter) initialized to 0, j is less than
		//the the total size of the options array divided by 1 element of the options array. Increment by 1
		//CODE:

			//Within codeblock of for loop output option at each given location that corresponds 
			//to the question array above. Since it is a 2D array use [i] -> from outer loop that will draw from
			//the first set of options/array that correspond with questions and j which is the index location of
			//the option within that array.
			//CODE:
	
		//Outside nested for loop and within outer for loop input the user guess int guess
		//var which will store their selection.
		//CODE:

	//Assign "guess to toupper() func with guess as its arg so it takes both user input 
	//whether upper of lower case.
	//CODE:

	//Use an if statement to determine whether guess (use guess var) is the same as (==) what 
	//is written in answer key (1D) array. Use the index location i as it falls within
	//the numerical bounds of outer loop. Not j.
	//CODE:

	//Output "Correct" if the if statement is true.
	//CODE:

	//Increment score by one which will store in score var (1 point for each correct question)
	//CODE:

	//Use else to display message when user got question wrong.
	//CODE:

	//Output that they got a wrong answer to screen. 
	//Then output the correct answer using the answer key and the i index location. There
	//is no need to increment score since the user got the question wrong.
	//CODE:

	cout << "************************************\n";
	cout << "*              Results              *\n";
	cout << "************************************\n";

	//Display number of correct guesses user got by using score var to screen.
	//CODE:

	//Display number of questions using size variable to the screen.
	//CODE:

	//Display score to screen by dividing score by the size of quiz. Make sure you type cast 
	//(****) size to a double since we will get a decimal. Multiply by 100 to get rid of dec
	//CODE:

}