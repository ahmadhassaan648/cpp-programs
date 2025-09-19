#include <iostream>
using namespace std;
int gcd(int x, int y);
int main() {
    int a, b;
    cout << "Enter an integer: ";
    cin >> a;
    cout << "Enter another integer: ";
    cin >> b;
    int result = gcd(a, b);
    cout << "Greatest common divisor is " << result << endl;
    return 0;
}
int gcd(int x, int y) 
{
    while (y != 0) 
	{
        int temp = y;
        y = x % y;
        x = temp;
    }
    return x;
}
