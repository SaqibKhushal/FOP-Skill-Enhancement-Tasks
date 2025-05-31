//Task 3.1 Declaring Variables:
// Write a C++ program, which declares integer ‘a’, float ‘b’ and character ‘c’. 
// Ask user for an integer value and store it in ‘a’, for a float value and store it
//  in ‘b’ and for a character value and store it in ‘c’. At the end, print the values of 
//  these three variables on screen. Your output should be as below. Indent your code and include 
//  comments for improving the readability of your code.


#include <iostream>
using namespace std;

int main ()
{ 

	int a;		//declaring integer'a'
    float b;	//declaring float'b'		
    char c;			//declaring character'c'
    
    //Taking input from user
	cout<< "Enter Integer Value: ";
	cin>>a;
	cout<< "Enter Float Value: ";
	cin>>b;
	cout<< "Enter Character Value: ";
	cin>>c ;
	
	//Output:
	cout<< "***** You have entered the following values *****"<<endl ;
	cout<<"Integer Value is: "<<a<<endl ;
	cout<<"Float Value is: "<<b ;
	cout<<"\tCharacter Value is: "<<c<<endl;
	
	return 0;   //program executed successfully
}
