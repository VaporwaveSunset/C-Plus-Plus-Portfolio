#include <iostream>
using namespace std;

int main()
{
    // Declare variables
    float R1, R2, R3, REQ;
    
    // Prompt user for input of R1
    cout<<"Enter the value of resistor 1 in ohms: "<<endl;
    cin>>R1;
    
    // Prompt user for input of R2
    cout<<"Enter the value of resistor 2 in ohms: "<<endl;
    cin>>R2;
    
    // Prompt user for input of R3
    cout<<"Enter the value of resistor 3 in ohms: "<<endl;
    cin>>R3;
    
    // Perform operation and print result
    REQ = R1 + R2 + R3;
    cout<<"The total resistance in series in ohms is: "<<REQ<<endl;

    return 0;
}