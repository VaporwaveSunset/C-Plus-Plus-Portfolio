#include <iostream>
using namespace std;

int main()
{
    // Declare variables
    int Number;
    int Remainder;
    
    // Prompt user for input
    cout<<"This program will check whether the number you enter is even or odd"<<endl;
    cout<<"Enter a number: "<<endl;
    cin>>Number;
    
    // Check for a remainder
    Remainder = Number % 2;
    
    /* 
    Check if the number is even or odd by checking if the remainder is 0, 
    A remainder of 0 means the number is even 
    */
    if (Remainder == 0)
    {
        cout<<"The number "<<Number<<" is even"<<endl;
    }
    else
    {
        cout<<"The number "<<Number<<" is odd"<<endl;
    }
    return 0;
}