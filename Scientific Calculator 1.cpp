	//Scientific Calculator in c++ Using cmath Library 
	#include <iostream>  
	#include <cmath>  
	using namespace std;  
	  
	int main()  
	{  
	    float x,y;  
	      
	    cout<<"Scientific Calculator in C++\n";  
	      
	    cout<<"Enter the first Float number (x):";  
        cin>> x;  
	      
	    cout<<"Enter the second Float number (y):";  
	    cin>> y;  
	    const float a,b;
	     a=x;
		 b=y;
	    //Mathematical Operations:  
	    cout<<"sin(x):"<<sin(x* M_PI/180) <<endl;  
	    cout<<"cos(x):"<<cos(x* M_PI/180) <<endl;  
	    cout<<"tan(x):"<<tan(x* M_PI/180) <<endl;  
	    cout<<"log(x):"<<log(x) <<endl;  
	    cout<<"log10(x):"<<log10(x) <<endl;  
	    cout<<"exp(x):"<<exp(x) <<endl;  
	    cout<<"pow(x,y):"<<pow(x,y) <<endl;  
	    cout<<"sqrt(x):"<<sqrt(x) <<endl;  
	    cout<<"ceil(x):"<<ceil(x) <<endl;  
	    cout<<"floor(x):"<<floor(x) <<endl;  
	      
	    return 0;  
	}  
