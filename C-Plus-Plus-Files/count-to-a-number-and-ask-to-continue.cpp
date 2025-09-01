#include <iostream>
using namespace std;

int main()
{
    // Declare and initialize variables
    char Answer;
    int Number;
    int i = 1;
    
    // Count to inputted loop amount and get input for continuation
    do 
    {
        // Get input for the loop amount
        cout<<"Enter the amount of terms: "<<endl;
        cin>>Number;
        cout<<endl;
        
        /* Check if the internal counter has reached the inputted loop amount
        and increment the internal counter if not */
        while (i <= Number) 
        {
            cout<<i<<", ";
            i++;
        }
        
        // Reset counter to 1
        i = 1;
        
        // Get input for continuation
        cout<<endl;
        cout<<endl;
        cout<<"Continue? Enter \"Y\" or \"N\":"<<endl;
        cin>>Answer;
        cout<<endl;
    }
    
    // Continue if "y" or "Y" is inputted
    while (Answer == 'y' || Answer == 'Y');

    return 0;
}