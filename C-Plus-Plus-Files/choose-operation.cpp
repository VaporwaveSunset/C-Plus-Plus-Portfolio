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
	int Product;
	int Quotient;
	int Remainder;
	
	// Get input for operation type
	cout<<"Enter a number from 1 - 5 to select operation type:"<<endl;
	cout<<"1. Addition"<<endl;
	cout<<"2. Subtraction"<<endl;
	cout<<"3. Multiplication"<<endl;
	cout<<"4. Division"<<endl;
	cout<<"5. Modulus (Remainder)"<<endl<<endl;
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
    		
    	// Perform multiplication if 3 is entered
		case 3:
    		cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    
    		Product = NumberOne * NumberTwo;
    		cout<<"The product of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Product<<endl;
    		break;
    		
    	// Perform Division if 4 is entered
		case 4:
    		cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    		
            if (NumberTwo == 0)
            {
                cout<<"You may not divide by zero"<<endl;
                break;
            }
            else
            {
                Quotient = NumberOne / NumberTwo;
    		    cout<<"The quotient of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Quotient<<endl;
    		    break;
            }
    		
    	// Perform modulus if 5 is entered
		case 5:
    		cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    
    		if (NumberTwo == 0)
            {
                cout<<"You may not divide by zero"<<endl;
                break;
            }
            else
            {
                Remainder = NumberOne % NumberTwo;
    		    cout<<"The remainder of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Remainder<<endl;
    		    break;
            }
    		
		// Output invalid choice if either 1 or 2 aren't entered
		default:
		    cout<<"Invalid choice. Enter either 1 or 2"<<endl;
	}
    return 0;
}