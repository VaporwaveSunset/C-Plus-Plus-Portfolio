#include <iostream>
using namespace std;

int main()
{
	// Declare temperature variables
	float celsius;
	float fahrenheit;

	// Prompt user for input
	cout<<"Enter a temperature in Celsius: "<<endl;
	cin>>celsius;

	// Perform conversion
	fahrenheit = (9.0/5.0) * celsius + 32;

	// Print result
	cout<<"Temperature in Fahrenheit is = "<<fahrenheit<<endl;
	return 0;
}