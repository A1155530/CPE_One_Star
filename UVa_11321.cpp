//uva_11321

#include <iostream>
#include <algorithm>
using namespace std;

int m;

bool cmp(int a, int b) {
    if (a % m != b % m) {
        return a % m < b % m;
    }

    if (a % 2 != 0 && b % 2 == 0) {
        return true;
    }

    if (a % 2 == 0 && b % 2 != 0) {
        return false;
    }

    if (a % 2 != 0) {
        return a > b;
    }

    return a < b;
}

int main() {
    int n;

    while (cin >> n >> m) {
        if (n == 0 && m == 0) {
            cout << "0 0" << endl;
            break;
        }

        int a[10005];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a, a + n, cmp);

        cout << n << " " << m << endl;

        for (int i = 0; i < n; i++) {
            cout << a[i] << endl;
        }
    }

    return 0;
}