#include <iostream>
using namespace std;

int main()
{
    // Declare variables
	int Choice;
	int NumberOne;
	int NumberTwo;
	int Sum;
	int Difference;
	
	// Get input for operation type
	cout<<"Enter 1 or 2 to select operation type:"<<endl;
	cout<<"1. Addition"<<endl;
	cout<<"2. Subtraction"<<endl<<endl;
	cout<<"Enter your choice:"<<endl;
	cin>>Choice;
	cout<<endl;
	
	switch (Choice)
	{
	    // Perform addition if 1 is entered
	    case 1:
    	    cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    
    		Sum = NumberOne + NumberTwo;
    		cout<<"The sum of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Sum<<endl;
    		break;
		
		// Perform subtraction if 2 is entered
		case 2:
    		cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    
    		Difference = NumberOne - NumberTwo;
    		cout<<"The difference of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Difference<<endl;
    		break;
    		
		// Output invalid choice if either 1 or 2 aren't entered
		default:
		    cout<<"Invalid choice. Enter either 1 or 2"<<endl;
	}
    return 0;
}