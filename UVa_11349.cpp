//uva_11349
#include <iostream>
using namespace std;

int main() {
    int T, s=1;
    cin >> T;

    for (int t = 1; t <= T; t++) {
        int n;
        char a, b;
        cin >> a >> b >> n;
        s=1;
        long long M[100][100];

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> M[i][j];
                if (M[i][j] < 0) {
                    s = 0;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (M[i][j] != M[n-1-i][n-1-j]) {
                    s=0;
                }
            }
        }

        cout << "Test #" << t << ": ";

        if (s==1)
            cout << "Symmetric." << endl;
        else
            cout << "Non-symmetric." << endl;
    }

    return 0;
}