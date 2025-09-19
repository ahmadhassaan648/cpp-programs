#include <iostream>
using namespace std;
struct Time 
{
    int Hours;
    int Minutes;
    int Seconds;
};
void SetTime(int H, int M, int S, Time &time);
void IncrementTime(int S, Time &time);
void DisplayTime(Time time);
int main() 
{
    Time Now;
    cout << "Initial time: ";
    SetTime(14, 02, 07, Now);
    DisplayTime(Now);
    cout << "Time after increment of 30 seconds: ";
    IncrementTime(30, Now);
    DisplayTime(Now);
    cout << "Time after increment of 65 seconds: ";
    IncrementTime(65, Now);
    DisplayTime(Now);
    return 0;
}
void SetTime(int H, int M, int S, Time &time) 
{
    time.Hours = H;
    time.Minutes = M;
    time.Seconds = S;
}
void IncrementTime(int S, Time &time) 
{
    time.Seconds += S;
    if (time.Seconds >= 60) \
	{
        time.Minutes += time.Seconds / 60;
        time.Seconds %= 60;
    }
    if (time.Minutes >= 60) {
        time.Hours += time.Minutes / 60;
        time.Minutes %= 60;
    }
    time.Hours %= 24;
}
void DisplayTime(Time time) 
{
    cout << time.Hours << ":" << time.Minutes << ":" << time.Seconds << endl;
}