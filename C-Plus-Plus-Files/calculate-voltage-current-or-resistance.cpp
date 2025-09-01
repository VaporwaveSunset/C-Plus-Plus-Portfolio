#include <iostream>
using namespace std;

// This program will calculate the the result of any of the selectable options
int main()
{
    // Declare variables
    int Selector;
    int Voltage, Current, Resistance;
    cout<<"This program will calculate the result of any of the chosen selectable options"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    
    cout<<"Select a option for calculation:"<<endl<<"1 - Voltage"<<endl<<"2 - Current"<<endl<<"3 - Resistance"<<endl<<endl;
    cin>>Selector;
    
    if (Selector == 1)
    {
        // Calculate the Voltage
        cout<<endl<<"Enter the Current and Resistance: "<<endl;
        cin>>Current;
        cin>>Resistance;
        cout<<endl<<"The Voltage in volts is "<<Current * Resistance<<" volts";
    }
    else if (Selector == 2)
    {
        // Calculate the Current
        cout<<endl<<"Enter the Voltage and Resistance: "<<endl;
        cin>>Voltage;
        cin>>Resistance;
        cout<<endl<<"The Current in amps is "<<Voltage / Resistance<<" amps";
    }
    else if (Selector == 3)
    {
        // Calculate the Resistance
        cout<<endl<<"Enter the Voltage and Current: "<<endl;
        cin>>Voltage;
        cin>>Current;
        cout<<endl<<"The Resistance in ohms is "<<Voltage / Current<<" volts";
    }
    else 
    {
        cout<<endl<<"There are no options selectable by the number "<<Selector<<endl<<"Enter either 1, 2, or 3";
    }
    return 0;
}