#include <iostream>
using namespace std;

int main()
{
    // Declare variables
    int NumberOne;
    int NumberTwo;
    int Result;
    int Remainder;
    
    // Prompt user for input
    cout<<"Enter a number to divide: "<<endl;
    cin>>NumberOne;
    cout<<"Enter the number the first number will be divided by: "<<endl;
    cin>>NumberTwo;
    
    // Check if the denominator is 0 before dividing
    if (NumberTwo != 0)
    {
        Result = NumberOne / NumberTwo;
        Remainder = NumberOne % NumberTwo;
        cout<<NumberOne<<" divided by "<<NumberTwo<<" is "<<Result<<" with a remainder of "<<Remainder<<endl;
    }
    else
    {
        cout<<"You may not divide by 0"<<endl;
    }
    return 0;
}