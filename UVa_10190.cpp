//uva_10190
#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long n, m;

    while (cin >> n >> m) {
        if (m <= 1 || n < m || n <= 0) {
            cout << "Boring!" << endl;
            continue;
        }

        vector<long long> seq;
        seq.push_back(n);

        bool possible = true;
        while (n > 1) {
            if (n % m != 0) {
                possible = false;
                break;
            }
            n /= m;
            seq.push_back(n);
        }

        if (!possible) {
            cout << "Boring!" << endl;
        } else {
            for (size_t i = 0; i < seq.size(); i++) {
                cout << seq[i] << (i + 1 == seq.size() ? "" : " ");
            }
            cout << endl;
        }
    }

    return 0;
}