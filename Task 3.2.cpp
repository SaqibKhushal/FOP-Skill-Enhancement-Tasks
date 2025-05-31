//Task 3.2 Arithmetic Operations on Variables +, -, *, /, % :
// Write a C++ program which takes two int values from user and computes their sum,
//  difference, product, quotient and remainder. At the end, print these results on screen
//   with a beep. Your output should be as below. Indent your code and include comments for improving
//    the readability of your code. 




#include<iostream>
using namespace std;

int main ()
{ 
	//declaring integer variables
	int a;
    int b;
    
    //Taking Input from user
	cout<< "Enter value 1: ";
	cin>>a;
	cout<< "\nEnter value 2: ";
	cin>>b;
	
	//Output with Operations performed
	cout<<"\nSum: "<<a<<" + "<<b<<" = "<<a+b<<endl ;
	cout<<"\aDifference: "<<a<<" - "<<b<<" = "<<a-b<<endl;
	cout<<"\aProduct: "<<a<<" * "<<b<<" = "<<a*b<<endl;
	cout<<"\aQuotient: "<<a<<" / "<<b<<" = "<<a/b<<endl;
	cout<<"\aRemainder: "<<a<<" % "<<b<<" = "<<a%b<<endl;
	cout<<"\a";
	
	return 0;	//program successfully executed
}
