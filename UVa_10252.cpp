//uva_10252

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string a, b;

    while(cin >> a >> b){

        int cntA[26] = {};
        int cntB[26] = {};

        for(int i = 0; i < a.length(); i++){
            cntA[a[i] - 'a']++;
        }

        for(int i = 0; i < b.length(); i++){
            cntB[b[i] - 'a']++;
        }

        for(int i = 0; i < 26; i++){
            int n = min(cntA[i], cntB[i]);

            for(int j = 0; j < n; j++){
                cout << char('a' + i);
            }
        }

        cout << endl;
    }

    return 0;
}
