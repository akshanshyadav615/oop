// Create a class Time containing hours, minutes, and seconds. Overload the unary ++ operator to increase the time by one second. Properly handle:
// •	60 seconds → 1 minute 
// •	60 minutes → 1 hour 
// •	24 hours → 0 hours

#include <bits/stdc++.h>
using namespace std;

class Time {
private:
    int hours;
    int minutes;
    int seconds;
public:
    Time(int h, int m, int s) {
        hours = h;
        minutes = m;
        seconds = s;
    }

    // Unary ++ : increment time by one second
    Time operator++() {
        ++seconds;
        if (seconds >= 60) {
            seconds = 0;
            ++minutes;
            if (minutes >= 60) {
                minutes = 0;
                ++hours;
                if (hours >= 24) {
                    hours = 0;
                }
            }
        }
        return Time(hours, minutes, seconds);
    }

    void display() {
        cout << setfill('0') << setw(2) << hours << ":"
             << setfill('0') << setw(2) << minutes << ":"
             << setfill('0') << setw(2) << seconds << endl;
    }
};

int main() {
    Time t(23, 59, 59);
    cout << "Current Time: ";
    t.display();

    ++t; // Increment time by one second
    cout << "After Increment: ";
    t.display();

    return 0;
}
