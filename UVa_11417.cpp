//uva_11417

#include <iostream>
using namespace std;

int main() {
    int n, i, j, a, b, t;
    long long g[501] = {0};

    for (i = 1; i <= 500; i++) {
        for (j = i + 1; j <= 500; j++) {
            a = i;
            b = j;

            while (b != 0) {
                t = a % b;
                a = b;
                b = t;
            }

            g[j] += a;
        }
    }

    for (i = 1; i <= 500; i++) {
        g[i] += g[i - 1];
    }

    while (cin >> n) {
        if (n == 0) break;
        cout << g[n] << endl;
    }

    return 0;
}