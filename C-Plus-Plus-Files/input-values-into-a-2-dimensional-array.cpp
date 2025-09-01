#include <iostream>
using namespace std;

int main()
{
    // Declare the two-dimensional array
    int Num [5][5];
    
    // Get input for each element of the two-dimensional array
    for (int i = 0; i < 5; i++) 
    {
        for (int j = 0; j < 5; j++)
        {
            cout<<"Enter the value of the element at "<<i<<", "<<j<<endl;
            cin>>Num[i][j]; 
            cout<<endl;
        }
        
    }

    cout<<"The array will be displayed below:"<<endl<<endl;

    for (int i = 0; i < 5; i++) 
    {
        for (int j = 0; j < 5; j++)
        {
            cout<<Num[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}