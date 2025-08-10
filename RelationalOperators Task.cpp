#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;
    int seconds;

    // Convert entire time to seconds for comparison
    int toSeconds() const {
        return hours * 3600 + minutes * 60 + seconds;
    }

public:
    // Constructor
    Time(int h = 0, int m = 0, int s = 0) {
        hours = h;
        minutes = m;
        seconds = s;
    }

    // Overload relational operators
    bool operator==(const Time &t) const {
        return toSeconds() == t.toSeconds();
    }

    bool operator!=(const Time &t) const {
        return toSeconds() != t.toSeconds();
    }

    bool operator<(const Time &t) const {
        return toSeconds() < t.toSeconds();
    }

    bool operator>(const Time &t) const {
        return toSeconds() > t.toSeconds();
    }

    bool operator<=(const Time &t) const {
        return toSeconds() <= t.toSeconds();
    }

    bool operator>=(const Time &t) const {
        return toSeconds() >= t.toSeconds();
    }

    void display() const {
        cout << hours << "h " << minutes << "m " << seconds << "s";
    }
};

int main() {
    Time t1(2, 30, 15);  // 2:30:15
    Time t2(3, 15, 10);  // 3:15:10
    Time t3(2, 30, 15);  // same as t1

    cout << "Comparing times:\n";

    cout << "t1 = "; t1.display(); cout << "\n";
    cout << "t2 = "; t2.display(); cout << "\n";
    cout << "t3 = "; t3.display(); cout << "\n\n";

    cout << "t1 == t3: " << (t1 == t3 ? "True" : "False") << "\n";
    cout << "t1 != t2: " << (t1 != t2 ? "True" : "False") << "\n";
    cout << "t1 < t2 : " << (t1 < t2 ? "True" : "False") << "\n";
    cout << "t2 > t1 : " << (t2 > t1 ? "True" : "False") << "\n";
    cout << "t1 <= t3: " << (t1 <= t3 ? "True" : "False") << "\n";
    cout << "t2 >= t1: " << (t2 >= t1 ? "True" : "False") << "\n";

    return 0;
}
