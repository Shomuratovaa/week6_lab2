#include <iostream>
#include <string>
using namespace std;

string convertMillis(int millis) {
    int totalSeconds = millis / 1000;
    int seconds = totalSeconds % 60;
    int totalMinutes = totalSeconds / 60;
    int minutes = totalMinutes % 60;
    int hours = totalMinutes / 60;

    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}

int main() {
    int millis;
    cout << "Enter milliseconds: ";
    cin >> millis;

    string result = convertMillis(millis);
    cout << "Time format (hours:minutes:secunds) = " << result << endl;

    return 0;
}
