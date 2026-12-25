//uva_10415

#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore();

    string notes = "cdefgabCDEFGAB";

    string finger[14] = {
        "0111001111",
        "0111001110",
        "0111001100",
        "0111001000",
        "0111000000",
        "0110000000",
        "0100000000",
        "0010000000",
        "1111001110",
        "1111001100",
        "1111001000",
        "1111000000",
        "1110000000",
        "1100000000"
    };

    while (t--) {
        string s;
        getline(cin, s);

        int ans[10] = {};
        int pressed[10] = {};

        for (int i = 0; i < s.size(); i++) {
            int pos = notes.find(s[i]);

            for (int j = 0; j < 10; j++) {
                if (finger[pos][j] == '1') {
                    if (pressed[j] == 0) {
                        ans[j]++;
                    }
                    pressed[j] = 1;
                } else {
                    pressed[j] = 0;
                }
            }
        }

        for (int i = 0; i < 10; i++) {
            if (i > 0) cout << " ";
            cout << ans[i];
        }

        cout << endl;
    }

    return 0;
}