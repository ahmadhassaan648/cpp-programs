#include <iostream>
using namespace std;
struct time 
{
    int hours;
    int minutes;
    int seconds;
};
void addtime(time t1, time t2);
int main() 
{
    time time1[2];
    int i;
    for (i = 0; i < 2; i++) 
	{
        cout << "\nEnter the time " << i + 1 << ":" << endl;
        cout << "Hours: ";
        cin >> time1[i].hours;
        cout << "Minutes: ";
        cin >> time1[i].minutes;
        cout << "Seconds: ";
        cin >> time1[i].seconds;
    }
    addtime(time1[0], time1[1]);
    return 0;
}
void addtime(time t1, time t2) 
{
    int sec, min, hr, x;
    sec = t1.seconds + t2.seconds;
    x = sec / 60;
    sec = sec % 60;
    min = t1.minutes + t2.minutes + x;
    hr = min / 60;
    min = min % 60;
    hr = t1.hours + t2.hours + hr;
    cout << "\nTotal time in hh mm ss format is: " << endl;
    cout << "Hours: " << hr << endl;
    cout << "Minutes: " << min << endl;
    cout << "Seconds: " << sec << endl;
}