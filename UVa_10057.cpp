//uva_10057

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    int a[1000005];

    while (cin >> n) {

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a, a + n);

        int low = a[(n - 1) / 2];
        int high = a[n / 2];

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] >= low && a[i] <= high) {
                count++;
            }
        }

        int ways = high - low + 1;

        cout << low << " " << count << " " << ways << endl;
    }

    return 0;
}