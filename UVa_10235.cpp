//uva_10235

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string a;
    int n, m, i, k, l;

    while (cin >> a) {
        k = 0;
        l = 0;

        n = stoi(a);

        reverse(a.begin(), a.end());
        m = stoi(a);

        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                k = 1;
                break;
            }
        }

        if (k == 0) {
            for (i = 2; i * i <= m; i++) {
                if (m % i == 0) {
                    l = 1;
                    break;
                }
            }
        }

        if (k == 1) {
            cout << n << " is not prime." << endl;
        }
        else if (n != m && l == 0) {
            cout << n << " is emirp." << endl;
        }
        else {
            cout << n << " is prime." << endl;
        }
    }

    return 0;
}