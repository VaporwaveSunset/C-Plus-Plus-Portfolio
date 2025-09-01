#include <iostream>
using namespace std;

int main()
{
    // Declare array
    int ArrayLength;
    int Num [5];
    int Sum = 0;
    float Avg = 0.0;
    
    // Get input for each element of the array
    for (int i = 0; i < 5; i++) 
    {
        cout<<"Enter the "<<i + 1<<"th element:"<<endl;
        cin>>Num [i];
        Sum = Sum + Num [i];
        cout<<endl;
    }
    
    // Keep the prefix for the data output out of the loop
    cout<<"All the elements in the array are ";
    
    // Print each element of the array
    for (int i = 0; i < 5; i++)
    {
        cout<<Num [i]<<", ";
    }
    
    // Find average of the sum and print it
    Avg = Sum / 5;
    cout<<endl<<"The average of all elements in the array is "<<Avg<<endl;
    
    return 0;
}