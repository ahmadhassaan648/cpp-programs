#include <iostream>
using namespace std;
void table(int n) 
{
    for (int c = 1; c <= 10; ++c) {
        cout << n << " * " << c << " = " << n * c <<endl;
    }
}
int main() 
{
    int num;
    cout << "Enter a number: ";
    cin >> num;
    table(num);
    return 0;
}


