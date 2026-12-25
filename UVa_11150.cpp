//11150

#include <iostream>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        int ans = n;

        while (n >= 3) {
            int drink = n / 3;
            ans += drink;
            n = n % 3 + drink;
        }

        if (n == 2) {
            ans++;
        }

        cout << ans << endl;
    }

    return 0;
}