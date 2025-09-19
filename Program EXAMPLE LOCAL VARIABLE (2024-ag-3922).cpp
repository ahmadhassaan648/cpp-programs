#include <iostream>
using namespace std;
void fun();
int main() 
{
    int i;
    for (i = 1; i <= 5; i++) {
        fun();
    }
    return 0;
}
void fun() 
{
    int n = 0; 
    n++;
    cout << "The value of n = " << n << endl;
}