//uva_12019

#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    int month[13] = {
        0, 31, 28, 31, 30, 31,
        30, 31, 31, 30, 31, 30, 31
    };

    string week[7] = {
        "Friday", "Saturday", "Sunday",
        "Monday", "Tuesday", "Wednesday", "Thursday"
    };

    while (t--) {
        int m, d;
        cin >> m >> d;

        int total = d;

        for (int i = 1; i < m; i++) {
            total += month[i];
        }

        cout << week[total % 7] << endl;
    }

    return 0;
}