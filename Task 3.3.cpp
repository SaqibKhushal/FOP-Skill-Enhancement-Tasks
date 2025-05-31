// Task 3.3 cout Statement with Escape Sequences :
// By using different escape sequences, write a C++ program, which displays the following output.
//  After every line, your program must generate a beep. If you already do not know the escape sequence
//   for generating a beep, find it out for yourself. Indent your code and include comments for
//    improving the readability of your code.

#include<iostream>
using namespace std;

int main ()
{ 
	//using escape sequence \t for tab space, \a for beep sound and \n for next line.
	cout<< "MCS\a";
	cout<< "\n\tMCS\a";
	cout<< "\n\t\tMCS\a";
	cout<< "\n\t\t\tMCS\a";
	
	return 0;	//program successfully executed with beep sound after every line
}
