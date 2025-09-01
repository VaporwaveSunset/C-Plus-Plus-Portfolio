#include <iostream>
using namespace std;

int main()
{
	// Delcare variables
	int num;
	int fact = 1;

	// Get user input
	cout<<"Enter the number to calculate the factorial of:"<<endl;
	cout<<endl;
	cin>>num;

	// Loop for the inputted amount of times
	for (int i = num; i >= 1; i--)
	{
		fact = fact * i;
	}

	// Print result
	cout<<endl;
	cout<<"The factorial of "<<num<<" is "<<fact<<endl;
	return 0;
}