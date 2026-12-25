//uva_10812

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    int s, d;

    while (t--) {
        cin >> s >> d;

        if (s < d || (s + d) % 2 != 0) {
            cout << "impossible" << endl;
        } else {
            int a = (s + d) / 2;
            int b = (s - d) / 2;

            cout << a << " " << b << endl;
        }
    }

    return 0;
}