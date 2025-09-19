#include <iostream>
using namespace std;
double area(int base, int height);
int main() 
{
    int base, height;
    cout << "Enter base: ";
    cin >> base;
    cout << "Enter height: ";
    cin >> height;
    double ar = area(base, height);
    cout << "Area of triangle is " << ar << endl;
    return 0;
}
double area(int b, int h) 
{
    return 0.5 * b * h;
}
