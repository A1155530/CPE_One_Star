//uva_10222

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    string ex[4] = {
        "`1234567890-=",
        "qwertyuiop[]\\",
        "asdfghjkl;'",
        "zxcvbnm,./"
    };

    while (getline(cin, s)) {
        for (int i = 0; i < s.length(); i++) {
            char c = tolower((unsigned char)s[i]);

            if (c == ' ') {
                cout << " ";
                continue;
            }

            bool found = false;

            for (int j = 0; j < 4; j++) {
                for (int k = 0; k < ex[j].length(); k++) {
                    if (c == ex[j][k]) {
                        if (k >= 2) {
                            cout << ex[j][k-2];
                        }
                        else {
                            cout << c;
                        }

                        found = true;
                        break;
                    }
                }

                if (found) {
                    break;
                }
            }

            if (!found) {
                cout << c;
            }
        }

        cout << endl;
    }

    return 0;
}