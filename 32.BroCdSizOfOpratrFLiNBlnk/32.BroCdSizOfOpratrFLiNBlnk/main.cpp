#include<iostream>
using namespace std;



int main() {

//sizeof() = determines the size in bytes of a:
//variable, data type, class, objects, etc.

//Declare string var called name and initialize it to bro code.
//CODE:
string name = "bro code";

//Declare double var named gpa and initialize it to a gpa.
//CODE:
double gpa;

//Declare a char var named grade and initialize it to a letter grade.
//CODE:
char grade = 'A';

//Declare a boolean var named students and initialize it to true
//CODE:
bool student = true;

//Declare a char array named grades with no size and initialize it to 5 letter grades.
//CODE:
char grades[] = { 'A','B','C','D','F' };

//Declare char array named grades2 with no size and initialize it to 5 letter grades.
//CODE:
char grades2[] = { 'A','B','C','D','F' };

//Declare two string arrays name students/students2 with no size. Initialize to 4 names 
//(same names for each array)
//CODE:
string students[] = { "Adam", "Nakai", "Claudia", "Sara" };
string students2[] = { "Adam", "Nakai", "Claudia", "Sara" };

//Using sizeof() func we can get the size in bytes of gpa var.
//CODE:
cout << sizeof(gpa) << " bytes\n";

//If we just take sizeof() double we get 8 bytes. So all double vars are 8 bytes.
//CODE:
cout << sizeof(double) << " bytes\n";

//Doing same thing for name we get 40 bytes. Strings hold an address where
//the text is located. The address where string is located is what's 40 bytes. Even if
//you were to change the size of the string it would still be 40 bytes. Reference data type.
//CODE:
	cout << sizeof(name) << " bytes\n";

//For grade we will find the sizeof() a character. Which is 1 byte.
//CODE:
cout << sizeof(grade) << " bytes\n";

//Just like double data type if we use sizeof() on char it would be 1 byte.
//CODE:
cout << sizeof(char)  << " bytes\n";

//A boolean data type also takes one byte of memory. Can use student var as arg.
//CODE:
cout << sizeof(students)  << " bytes\n";

//You can find the size of a bool data type by using sizeof() which is 1 byte.
//CODE:
cout << sizeof(bool) << " bytes\n";

//When dealing with arrays we use the sizeof() and grade as the arg. Since this
//array has five characters and chars are 1 byte each this array would have 5 bytes.
//CODE:
cout << sizeof(grade) << " bytes\n";

//We can also use the sizeof() and appropriate expression/syntax to see how many
//elements are in an array.

//Here we take sizeof() with arg grades and divide it by the size of one element
//of the data type. The sizeof() with argument char. Print to screen with "elements".
//We would have 5 elements in the grades array.
//CODE:
cout << sizeof(grades) / sizeof(char) << " elements\n";

//For sizeof() grades2 array we do the same operation as above just using grades2 element [0] arg.
//grades2 also will have 5 elements.
//CODE:
cout << sizeof(grades2)/ sizeof(grades2[0]) << " elements\n";

//For sizeof() students array we use sizeof() with students array as the arg. Then
//we divide it by sizeof() one element of the array so one element we would use "string"
//data type. We will get 3 elements.
//CODE:
cout << sizeof(students)/ sizeof(string) << " elements\n";

//For size of students2 we use sizeof() with students2 as the arg and 
//divide it by the sizeof() one string element. Will get 4 elements.
//CODE:
cout << sizeof(students2)/ sizeof(students2[0])  << " elements\n";

}