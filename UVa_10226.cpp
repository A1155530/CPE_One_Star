//uva_10226

#include <iostream>
#include <string>
#include <map>
#include <iomanip>
using namespace std;

int main() {
    int n;
    string s;

    cin >> n;
    getline(cin, s);

    for (int t = 0; t < n; t++) {
        map<string, int> tree;
        int total = 0;

        while (getline(cin, s) && s == "") {
        }

        if (!cin && s == "") {
            break;
        }

        do {
            tree[s]++;
            total++;
        } while (getline(cin, s) && s != "");

        for (auto i = tree.begin(); i != tree.end(); i++) {
            double percent = (double)i->second / total * 100;

            cout << i->first << " ";
            cout << fixed << setprecision(4) << percent << endl;
        }

        if (t < n - 1) {
            cout << endl;
        }
    }

    return 0;
}