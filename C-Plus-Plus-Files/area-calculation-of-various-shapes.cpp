#include <iostream>
#include <cmath>
using namespace std;

// This program will calculate the area of any of the selectable shapes
int main()
{
    // Declare variables
    float Pi = 3.1415926535;
    int Selector;
    float Base, Height, Radius;
    cout<<"This program will calculate the area of any of the chosen selectable shapes"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    
    cout<<"Select a shape for area calculation:"<<endl<<"1 - Square"<<endl<<"2 - Rectangle"<<endl<<"3 - Circle"<<endl<<endl;
    cin>>Selector;
    
    if (Selector == 1)
    {
        // Calculate the area of a Square
        cout<<endl<<"Enter the length of the base in inches: "<<endl;
        cin>>Base;
        cout<<endl<<"The area of the square in inches is "<<Base * Base<<" square inches";
    }
    else if (Selector == 2)
    {
        // Calculate the area of a rectangle
        cout<<endl<<"Enter the length of the base in inches: "<<endl;
        cin>>Base;
        cout<<endl<<"Enter the length of the height in inches: "<<endl;
        cin>>Height;
        cout<<endl<<"The area of the rectangle in inches is "<<Base * Height;
    }
    else if (Selector == 3)
    {
        // Calculate the area of a Circle
        cout<<endl<<"Enter the length of the radius in inches: "<<endl;
        cin>>Radius;
        cout<<endl<<"The area of the circle in inches is "<<Pi * pow(Radius, 2);
    }
    else 
    {
        cout<<endl<<"There are no shapes selectable by the number "<<Selector<<endl<<"Enter either 1, 2, or 3";
    }
    return 0;
}