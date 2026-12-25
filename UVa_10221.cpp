//10221

#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    double s, a;
    string unit;

    double pi = acos(-1.0);

    while (cin >> s >> a >> unit) {

        if (unit == "min") {
            a = a / 60;
        }

        if (a > 180) {
            a = 360 - a;
        }

        double r = 6440 + s;

        double arc = 2 * pi * r * a / 360;
        double chord = 2 * r * sin(a * pi / 360);

        cout << fixed << setprecision(6);
        cout << arc << " " << chord << endl;
    }

    return 0;
}