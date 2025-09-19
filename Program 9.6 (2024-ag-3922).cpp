#include <iostream>
#include <cmath>
using namespace std;
int main() 
{
    int number;
    cout << "Enter an integer: ";
    cin >>number;
    if (number % 2 == 0) {
        cout <<number << " is an even number." <<endl;
    } else 
    {
        cout << number << " is an odd number." <<endl;
    }
    bool is_prime = true;
    if (number <= 1) 
    {
        is_prime = false;
    } else 
    {
        for (int i = 2; i <= sqrt(number); ++i) 
        {
            if (number % i == 0) 
            {
                is_prime = false;
                break;
            }
        }
    }
    if (is_prime) 
    {
        cout << number << " is a prime number." <<endl;
    } else 
    {
        cout << number << " is not a prime number." <<endl;
    }
    return 0;
}