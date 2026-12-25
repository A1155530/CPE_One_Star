//uva_490

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s[105];
    int col = 0, row = 0;

    while (getline(cin, s[col])) {
        if (s[col].length() > row) {
            row = s[col].length();
        }
        col++;
    }

    for (int i = 0; i < row; i++) {
        for (int j = col - 1; j >= 0; j--) {
            if (i >= s[j].length()) {
                cout << " ";
            }
            else {
                cout << s[j][i];
            }
        }
        cout << endl;
    }

    return 0;
}