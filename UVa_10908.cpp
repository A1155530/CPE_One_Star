//uva_10908

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int m, n, q;
        cin >> m >> n >> q;

        char g[105][105];

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cin >> g[i][j];
            }
        }

        cout << m << " " << n << " " << q << endl;

        while (q--) {
            int r, c;
            cin >> r >> c;

            char ch = g[r][c];
            int ans = 1;

            for (int k = 1; ; k++) {
                if (r - k < 0 || r + k >= m ||
                    c - k < 0 || c + k >= n) {
                    break;
                }

                bool ok = true;

                for (int j = c - k; j <= c + k; j++) {
                    if (g[r - k][j] != ch ||
                        g[r + k][j] != ch) {
                        ok = false;
                        break;
                    }
                }

                for (int i = r - k + 1; i < r + k; i++) {
                    if (g[i][c - k] != ch ||
                        g[i][c + k] != ch) {
                        ok = false;
                        break;
                    }
                }

                if (!ok) {
                    break;
                }

                ans = 2 * k + 1;
            }

            cout << ans << endl;
        }
    }

    return 0;
}