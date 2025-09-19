#include <iostream>
#include <iomanip>
using namespace std;
struct cricketer 
{
    char name[15];
    int runs;
    int innings;
    int times_not_out;
    float avg;
};
void line();
void star();
void display(cricketer rec[], int size);
int main() 
{
    cricketer rec[5];
    int i;
    cout << "Enter 5 records including following details:\n";
    cout << "Player's Name\n";
    cout << "Runs\n";
    cout << "Innings\n";
    cout << "Times Not out\n";
    for (i = 0; i < 5; i++) 
	{
        cout << "Enter Player Name: ";
        cin >> rec[i].name;
        cout << "Enter Runs: ";
        cin >> rec[i].runs;
        cout << "Enter Innings: ";
        cin >> rec[i].innings;
        cout << "Enter Time not out: ";
        cin >> rec[i].times_not_out;
        rec[i].avg = static_cast<float>(rec[i].runs) / (rec[i].innings - rec[i].times_not_out);
    }
    cout << "\nCRICKETER'S TABLE\n";
    line();
    cout << setw(15) << "Player's Name" << setw(15) << "Runs" << setw(15) << "Innings" << setw(15) << "Times not out" << setw(12) << "Average\n";
    line();
    display(rec, 5); 
    line();
    star();
    cout << "\nFinish\n";
    star();
    return 0;
}
void line() 
{
    for (int i = 1; i <= 43; i++) 
	{
        cout << "=";
    }
    cout << endl;
}
void star() {
    for (int i = 1; i <= 43; i++) {
        cout << "*";
    }
    cout << endl;
}
void display(cricketer rec[], int size) 
{
    for (int i = 0; i < size; i++) 
	{
        cout << std::setw(15) << rec[i].name 
                  << setw(15) << rec[i].runs 
                  << setw(15) << rec[i].innings 
                  << setw(15) << rec[i].times_not_out 
                  << setw(12) << fixed << setprecision(2) << rec[i].avg << endl;
    }
}