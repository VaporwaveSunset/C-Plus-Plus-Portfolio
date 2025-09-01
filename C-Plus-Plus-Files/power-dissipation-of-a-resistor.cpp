#include <iostream>
using namespace std;

// This program will find the power dissipation of a resistor
int main()
{
    // Declare variables
    float Voltage, Current, Power;
    
    // Get input from user
    cout<<"This program will calculate the power dissipation of a resistor"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    cout<<"Enter the value of the voltage: "<<endl;
    cin>>Voltage;
    cout<<endl;
    cout<<"Enter the value of the current: "<<endl;
    cin>>Current;
    cout<<endl;
    
    // Calculate power
    Power = Voltage * Current;
    
    // Output result
    cout<<"If the voltage is "<<Voltage<<" volts, and the current is "<<Current<<" amps,"<<endl<<"the power dissipation of the resistor is "<<Power<<" watts"<<endl;

    return 0;
}