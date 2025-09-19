#include <iostream>
using namespace std;
unsigned long fact(int n);
int main() 
{
    double term;
    int n;
	cout << "Enter the maximum value of denominator:";
    cin >> n;
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        term = 1.0 / fact(i);
        sum += term;
    }
    cout << "\nSum of Series is: " << sum << endl;
    return 0;
}
unsigned long fact(int n) 
{
    unsigned long prod = 1;
    for (int i = 1; i <= n; i++) 
	{
        prod *= i;
    }
    return prod;
}
