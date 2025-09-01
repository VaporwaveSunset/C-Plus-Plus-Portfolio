#include <iostream>
using namespace std;

int main()
{
    // Initialize variables
    int x = 7;
    int y = 2;
    int result;
    
    // Add x and y
    result = x + y;
    cout<<"The summation of x and y is "<<result<<endl;
    
    // Subtract x and y
    result = x - y;
    cout<<"The difference of x and y is "<<result<<endl;
    
    // Multiply x and y
    result = x * y;
    cout<<"The product of x and y is "<<result<<endl;
    
    // Divide x and y
    result = x / y;
    cout<<"The quotient of x and y is "<<result<<endl;
    
    // Get the remainder of the division of x and y
    result = x % y;
    cout<<"The remainder of the division of x and y is "<<result<<endl;
    
    return 0;
}