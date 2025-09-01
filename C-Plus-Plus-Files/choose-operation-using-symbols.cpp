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
	char SymbolChoice;
	
	// Get input for operation type
	cout<<"Enter a symbol to select operation type:"<<endl;
	cout<<"(+) Addition"<<endl;
	cout<<"(-) Subtraction"<<endl;
	cout<<"(*) Multiplication"<<endl;
	cout<<"(/) Division"<<endl;
	cout<<"(%) Modulus (Remainder)"<<endl<<endl;
	cout<<"Enter your choice:"<<endl;
	cin>>SymbolChoice;
	cout<<endl;
	
	switch (SymbolChoice)
	{
	    // Perform addition if + is entered
	    case '+':
    	    cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    
    		Sum = NumberOne + NumberTwo;
    		cout<<"The sum of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Sum<<endl;
    		break;
		
		// Perform subtraction if - is entered
		case '-':
    		cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    
    		Difference = NumberOne - NumberTwo;
    		cout<<"The difference of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Difference<<endl;
    		break;
    		
    	// Perform multiplication if * is entered
		case '*':
    		cout<<"Enter number one:"<<endl;
    		cin>>NumberOne;
    		cout<<endl;
    		cout<<"Enter number two:"<<endl;
    		cin>>NumberTwo;
    		cout<<endl;
    
    		Product = NumberOne * NumberTwo;
    		cout<<"The product of "<<NumberOne<<" and "<<NumberTwo<<" is "<<Product<<endl;
    		break;
    		
    	// Perform Division if / is entered
		case '/':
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
    		
    	// Perform modulus if % is entered
		case '%':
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
		    cout<<"Invalid choice. Enter a symbol"<<endl;
	}
    return 0;
}