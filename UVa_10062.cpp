//uva_10062

#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    string s;
    bool first = true;

    while (getline(cin, s)) {
        int freq[128] = {};

        for (int i = 0; i < s.length(); i++) {
            freq[s[i]]++;
        }

        if (!first) {
            cout << endl;
        }
        first = false;

        for (int count = 1; count <= 1000; count++) {
            for (int i = 127; i >= 0; i--) {
                if (freq[i] == count) {
                    cout << i << " " << freq[i] << endl;
                }
            }
        }
    }

    return 0;
}