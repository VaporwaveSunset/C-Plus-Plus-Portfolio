#include <iostream>
using namespace std;

int main()
{
    float Voltage, Current, Resistance1, Resistance2, TotalResistance;
    int Selector;
    
    cout<<"Choose a calculation method: "<<endl<<"1: Series"<<endl<<"2: Parallel"<<endl<<endl;
    cin>>Selector;
    cout<<endl;

    
    switch (Selector)
    {
        case 1:
            cout<<"Enter the input voltage in volts: "<<endl;
            cin>>Voltage;
        
            cout<<endl;
        
            cout<<"Enter the value of resistor 1 in ohms: "<<endl;
            cin>>Resistance1;
            cout<<endl;
            cout<<"Enter the value of resistor 2 in ohms: "<<endl;
            cin>>Resistance2;
            
            TotalResistance = Resistance1 + Resistance2;
            Current = Voltage / TotalResistance;
            
            cout<<"The input voltage is "<<Voltage<<" volts"<<endl;
            cout<<"The total resistance is "<<TotalResistance<<" ohms"<<endl;
            cout<<"The total current is "<<Current<<" amps"<<endl;
            break;
        
        case 2:
            cout<<"Enter the input voltage in volts: "<<endl;
            cin>>Voltage;
        
            cout<<endl;
        
            cout<<"Enter the value of resistor 1 in ohms: "<<endl;
            cin>>Resistance1;
            cout<<endl;
            cout<<"Enter the value of resistor 2 in ohms: "<<endl;
            cin>>Resistance2;
            cout<<endl;
            
            TotalResistance = 1 / (1 / Resistance1) + (1 / Resistance2);
            Current = Voltage / TotalResistance;
            
            cout<<"The input voltage is "<<Voltage<<" volts"<<endl;
            cout<<"The total resistance is "<<TotalResistance<<" ohms"<<endl;
            cout<<"The total current is "<<Current<<" amps"<<endl;
            break;
        
        default:
            cout<<"Invalid selection"<<endl;
        
    }
    
    return 0;
}