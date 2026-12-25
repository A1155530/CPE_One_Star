//11005

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    for (int k = 1; k <= t; k++) {
        int cost[36];

        for (int i = 0; i < 36; i++) {
            cin >> cost[i];
        }

        int n;
        cin >> n;

        cout << "Case " << k << ":" << endl;

        while (n--) {
            int x;
            cin >> x;

            int best = 1000000000;
            vector<int> ans;

            for (int base = 2; base <= 36; base++) {
                int num = x;
                int sum = 0;

                if (num == 0) {
                    sum = cost[0];
                }

                while (num > 0) {
                    sum += cost[num % base];
                    num /= base;
                }

                if (sum < best) {
                    best = sum;
                    ans.clear();
                    ans.push_back(base);
                } else if (sum == best) {
                    ans.push_back(base);
                }
            }

            cout << "Cheapest base(s) for number "
                 << x << ":";

            for (int i = 0; i < ans.size(); i++) {
                cout << " " << ans[i];
            }

            cout << endl;
        }

        if (k < t) {
            cout << endl;
        }
    }

    return 0;
}