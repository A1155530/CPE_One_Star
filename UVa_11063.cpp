//11063

#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;
    int Case = 1;

    while (cin >> n) {
        int a[105];
        bool ok = true;

        for (int i = 0; i < n; i++) {
            cin >> a[i];

            if (a[i] <= 0) {
                ok = false;
            }

            if (i > 0 && a[i] <= a[i - 1]) {
                ok = false;
            }
        }

        set<int> sums;

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                int sum = a[i] + a[j];

                if (sums.count(sum)) {
                    ok = false;
                }

                sums.insert(sum);
            }
        }

        cout << "Case #" << Case << ": ";

        if (ok) {
            cout << "It is a B2-Sequence." << endl;
        } else {
            cout << "It is not a B2-Sequence." << endl;
        }

        cout << endl;

        Case++;
    }

    return 0;
}