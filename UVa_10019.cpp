//uva_10019

#include <iostream>
using namespace std;

int main() {
    int n, num;
    cin >> n;

    while (n--) {
        cin >> num;

        int temp = num;
        int b1 = 0, b2 = 0;

        while (temp > 0) {
            if (temp % 2 == 1) {
                b1++;
            }
            temp /= 2;
        }

        temp = num;
        int hex = 0;
        int base = 1;

        while (temp > 0) {
            hex += (temp % 10) * base;

            temp /= 10;
            base *= 16;
        }

        while (hex > 0) {
            if (hex % 2 == 1) {
                b2++;
            }
            hex /= 2;
        }

        cout << b1 << " " << b2 << endl;
    }

    return 0;
}