//uva_10268

#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    int x, a[10000];

    string s;

    while (cin >> x) {
        getline(cin, s);
        getline(cin, s);

        stringstream ss(s);
        int n = 0;

        while (ss >> a[n]) {
            n++;
        }

        long long ans = 0;

        for (int i = 0; i < n - 1; i++) {
            int power = n - 1 - i;
            ans = ans * x + (long long)a[i] * power;
        }

        cout << ans << endl;
    }

    return 0;
}