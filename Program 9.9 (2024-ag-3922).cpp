#include <iostream>
using namespace std;
void swap(int &x, int &y);
int main() 
{
    int a, b;
    cout << "Enter an integer: ";
    cin >> a;
    cout << "Enter another integer: ";
    cin >> b;
    cout << "\nValues before swapping:\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    swap(a, b);
    cout << "\nValues after swapping:\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    return 0;
}
void swap(int &x, int &y) 
{
    int t = x;
    x = y;
    y = t;
}