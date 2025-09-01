#include <iostream>
using namespace std;

// Defenition of a function
int Addition (int a, int b = 7) 
{
    return a + b;
}

// Function overloading
int Addition (int a, int b, int c) 
{
    return a + b + c;
}

int Subtraction (int a, int b) 
{
    return a - b;
}

int Multiplication (int a, int b) 
{
    return a * b;
}

int Divison (int a, int b) 
{
    return a / b;
}

void welcome () 
{
    cout<<"Hey"<<endl;
}
    
int main()
{
    int x = 5;
    int y = 2;
    int z = 1;
    int Default = 0;
    int Result = 0;
    
    Result = Subtraction (x, y);
    cout<<"The difference of "<<x<<" and "<<y<<" is "<<Result<<endl;

    Result = Multiplication (x, y);
    cout<<"The product of "<<x<<" and "<<y<<" is "<<Result<<endl;
    
    Result = Divison (x, y);
    cout<<"The quotient of "<<x<<" and "<<y<<" is "<<Result<<endl;
    
    Result = Addition (x, y);
    cout<<"The sum of "<<x<<" and "<<y<<" is "<<Result<<endl;
    
    Default = Addition (x);
    cout<<Default<<endl;

    Result = Addition (x, y, z);
    cout<<"The sum of "<<x<<", "<<y<<" and "<<z<<" is "<<Result<<endl;
    
    welcome();

    return 0;
}