#include <iostream>
using namespace std;

// What the hellllllllll

int main()
{
	cout<<"This program will calculate sum of all even or odd numbers throughout a given interval"<<endl<<"Written by Justin Mullings"<<endl<<endl;

	// Declare and initialize variables
	int Selector;
	int StartingNumber, EndingNumber;
	int NextTerm;
	int Sum = 0;
	int Remainder;
	char Answer;
	int i = 0;

	do {
        // Get user input for interval length
		cout<<"Enter the number the interval starts at: "<<endl;
		cin>>StartingNumber;
        cout<<endl;
		cout<<"Enter the number the interval ends at: "<<endl;
		cin>>EndingNumber;
		cout<<endl;

        // Get user input for calculation mode
		cout<<"Select a calculation mode:"<<endl<<"1 - Sum of all even numbers within the interval"<<endl<<"2 - Sum of all odd numbers within the interval"<<endl<<endl;
		cin>>Selector;
		cout<<endl;

        // Check what calculation mode was selected and execute the appropriate code
		if (Selector == 1)
		{
		    // Dreaded math. Try your best to follow what's going on here
		    Remainder = StartingNumber % 2;
		    StartingNumber = StartingNumber + Remainder;
		    i = StartingNumber;
		    NextTerm = StartingNumber;
		    do 
		    {
		        Sum = Sum + NextTerm;
		        NextTerm = NextTerm + 2;
		        i = i + 2;
		    }
			while (i <= EndingNumber);
			cout<<"Sum of all even numbers within the interval of "<<StartingNumber<<" to "<<EndingNumber<<" is "<<Sum<<endl;
		}
		else if (Selector == 2)
		{
		    // Dreaded math. Try your best to follow what's going on here
			Remainder = StartingNumber % 2;
		    StartingNumber = StartingNumber + 1 - Remainder;
		    i = StartingNumber;
		    NextTerm = StartingNumber;
		    do 
		    {
		        Sum = Sum + NextTerm;
		        NextTerm = NextTerm + 2;
		        i = i + 2;
		    }
			while (i <= EndingNumber);
			cout<<"Sum of all odd numbers within the interval of "<<StartingNumber<<" to "<<EndingNumber<<" is "<<Sum<<endl;
		}
		else
		{
			cout<<endl<<"There are no calculation methods selectable by the number "<<Selector<<endl<<"Enter either 1 or 2";
		}
		
		// Reset sum
		Sum = 0;
		
		// Ask user if they want to continue
		cout<<"Continue? Enter \"Y\" or \"N\":"<<endl;
        cin>>Answer;
        cout<<endl;
	}
	while (Answer == 'y' || Answer == 'Y');

	return 0;
}