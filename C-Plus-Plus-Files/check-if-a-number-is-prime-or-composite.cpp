#include<iostream>
using namespace std;

int main() {
	int n = 0;
	cout<<"Please enter the number"<<endl;
	cin>>n;
	int cnt = 0;
	
// If number is less than/equal to 1,
// it is not prime
	if (n <= 1)
		cout << n << " is NOT prime";
	else {
// Count the divisors of n
		for (int i = 1; i * i <= n; i++) {
			if (n % i == 0)
				cnt++;
		}
		
// If n is divisible by more than 2
// numbers then it is not prime
		if (cnt >= 2)
			cout << n << " is NOT prime";
			
// else it is prime
		else
			cout << n << " is prime";
	}
	return 0;
}