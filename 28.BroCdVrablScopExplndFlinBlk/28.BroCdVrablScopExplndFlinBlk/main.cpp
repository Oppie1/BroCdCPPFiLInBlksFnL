#include<iostream>
using namespace std;



//Create void func prototype called printNum1/printNum2 that carry int parameter called myNum2/myNum3
//CODE:

int main()
{

	//Declare an int var named myNum and initialize it to 1.
	//CODE:

	//Output myNum var to screen.
	//CODE:

	//Call the printNum1() with myNum as its argument which contains "myNumA" 
	//as its own local variable. Important: the "myNum" int var must be used as it exits within main. 
	//There is no "myNumA" in main. What happens is that myNum is passed into printNum1() parameter(int myNum1)
	//from there the int myNumA = 3; overwrite/shadows the parameter myNum2.
	//So when called myNumA = 3 is used. 3 Is printed to screen.
	//CODE:

	//Call printNum3() with myNum as its argument. Same thing myNum must be used because
	//it exists locally in main. When we use a func we use the local var as the parameter and is
	//the placeholder for that shadow variable within the func. You NEED to have the local variable
	//of some sort for data type of func to work. What is returned is the execution from the funcs
	//that exist outside main.
	//CODE:

}

//Define printNum1 function with appropriate parameters.  Within codeBlock make func
//have its own local int var and set it equal to 3. Then show this var to the screen. Again, what
//happens when called from main is this executes and returns to the position of the caller.
//CODE:

//Define printNum(int myNum2) parameter. Then within codeBlock make the func have its own local
//int var and set it equal to 7. Then show this var to screen. Again, what happens when called
//from main is this executes and returns to the position of the caller.
//CODE: