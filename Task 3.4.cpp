// Task 3.4 cout Statement with Escape Sequences :
// Write a C++ program, which generates the following output. After displaying the output,
// 5 beeps must be generated. Indent your code and include comments for improving the readability of your code. 

#include<iostream>
using namespace std;

int main ()
{ 
	cout<< "This is a test.\n";
	cout<< "He asked, \"How are you doing?\"\n";
	cout<< "\"Education is the most powerful weapon which you can use to 'CHANGE' the world\".\n";
	cout<< "\a\a\a\a\a";  //5 beep sounds
	
	return 0;	//program successfully executed
}
