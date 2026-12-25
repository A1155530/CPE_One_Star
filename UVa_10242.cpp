//uva_10242

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double x1, y1;
    double x2, y2;
    double x3, y3;
    double x4, y4;

    double dx, dy;

    while (cin >> x1 >> y1
               >> x2 >> y2
               >> x3 >> y3
               >> x4 >> y4) {

        if (x1 == x3 && y1 == y3) {
            dx = x2 + x4 - x1;
            dy = y2 + y4 - y1;
        }
        else if (x1 == x4 && y1 == y4) {
            dx = x2 + x3 - x1;
            dy = y2 + y3 - y1;
        }
        else if (x2 == x3 && y2 == y3) {
            dx = x1 + x4 - x2;
            dy = y1 + y4 - y2;
        }
        else {
            dx = x1 + x3 - x2;
            dy = y1 + y3 - y2;
        }

        cout << fixed << setprecision(3);
        cout << dx << " " << dy << endl;
    }

    return 0;
}