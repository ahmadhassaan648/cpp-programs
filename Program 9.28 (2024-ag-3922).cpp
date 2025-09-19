#include <iostream>
using namespace std;
struct Book 
{
    int pages;
    float price;
};
Book check(Book x, Book y);
int main() 
{
    Book a, b, r;
    cout << "Enter pages and price: ";
    cin >> a.pages >> a.price;
    cout << "Enter pages and price: ";
    cin >> b.pages >> b.price;
    r = check(a, b);
    cout << "The more costly book is:" << endl;
    cout << "Pages: " << r.pages << endl;
    cout << "Price: " << r.price << endl;
    return 0;
}
Book check(Book x, Book y) 
{
    if (x.price > y.price) 
	{
        return x;
    } else 
	{
        return y;
    }
}