#include <iostream>
using namespace std;

int main()
{
    // Declare and initialize variables
    float BeginningVoltage = 0;
    float EndingVoltage = 0;
    float Voltage = 1;
    float Current = 1;
    float Resistance = 1;
    float IncrementAmount = 1;
    float Power;
    float MaxPower;
    
    // Print program information
    cout<<"This program will calculate the power dissipation across a resistor for the selected range of voltages"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    
    // Get user input
    cout<<"Enter the beginning range of voltage values in volts: "<<endl;
    cout<<endl;
    cin>>BeginningVoltage;
    cout<<endl;
    cout<<"Enter the ending range of voltage values in volts: "<<endl;
    cout<<endl;
    cin>>EndingVoltage;
    cout<<endl;
    cout<<"Enter the total resistance in ohms: "<<endl;
    cout<<endl;
    cin>>Resistance;
    cout<<endl;
    cout<<"Enter the maximum power dissipation not to be exceeded in watts: "<<endl;
    cout<<endl;
    cin>>MaxPower;
    cout<<endl;
    
    // 32 hyphens, 10 spaces
    cout<<"--------------------------------"<<endl;
    cout<<"Voltage (V)          Power (W)"<<endl;
    cout<<"--------------------------------"<<endl;
    
        for (float i = BeginningVoltage; i <= EndingVoltage; i = i + IncrementAmount) 
    {
        Power = i * i / Resistance;
        // 20 spaces
        cout<<i<<"                    "<<Power<<endl;
        
        if (Power > MaxPower)
        {
            cout<<"Warning: maximum power of "<<MaxPower<<" exceeded"<<endl;
        }
    }

    return 0;
}