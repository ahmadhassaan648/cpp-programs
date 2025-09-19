#include <iostream>
using namespace std;
int sqr(int x);
int cube(int y);
int main() 
{	
    int a, b, r;
    cout << "Enter an integer: ";
    cin >> a;
    cout << "Enter another integer: ";
    cin >> b;
    r = sqr(a) + cube(b);
    cout << "Result = " << r << endl;
    return 0;
}
int sqr(int x) 
{
    return x * x;
}
int cube(int y) {
    return y * y * y;
}
