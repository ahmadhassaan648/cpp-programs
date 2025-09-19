#include <iostream>
using namespace std;
void shape(int n, char c) 
{
    for (int i = 1; i <= n; i++) {
        cout << endl;
        for (int j = 1; j <= n; j++) {
            cout << c;
        }
    }
}
int main() 
{
    int num;
    char ch;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Enter a character: ";
    cin >> ch;
    shape(num, ch);
    return 0;
}
