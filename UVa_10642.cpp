//10642

#include <iostream>
using namespace std;

long long step(int x, int y) {
    long long n = x + y;
    return n * (n + 1) / 2 + x;
}

int main() {
    int t;
    cin >> t;

    int x1, y1, x2, y2;

    for (int i = 1; i <= t; i++) {
        cin >> x1 >> y1 >> x2 >> y2;

        long long ans = step(x2, y2) - step(x1, y1);

        cout << "Case " << i << ": " << ans << endl;
    }

    return 0;
}