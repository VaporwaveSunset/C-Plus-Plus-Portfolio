#include <iostream>
using namespace std;

int main()
{
    int m, n, Counter;
    Counter = 1;
    m = 0;
    n = 0;
    /*
    cout<<"Counter value = "<<Counter<<endl;
    m = Counter++;
    cout<<"m = "<<m<<endl;
    cout<<"Counter = "<<Counter<<endl;
    */
    cout<<endl;
    
    cout<<"Counter value = "<<Counter<<endl;
    n = ++Counter;
    cout<<"n = "<<n<<endl;
    cout<<"Counter = "<<Counter<<endl;

    return 0;
}