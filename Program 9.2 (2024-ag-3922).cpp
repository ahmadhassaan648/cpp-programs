#include <iostream>
using namespace std;
void max(int a, int b) 
{
    if (a > b)
        cout << "Maximum number is " << a << endl;
    else
        cout << "Maximum number is " << b << endl;
}
int main() 
{
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    max(x, y);
    return 0;
}