//uva_10008

#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

int main(){

    int n;
    cin >> n;
    cin.ignore();

    int cnt[26] = {};

    for(int i = 0; i < n; i++){

        string s;
        getline(cin, s);

        for(int j = 0; j < (int)s.length(); j++){

            char c = toupper((unsigned char)s[j]);

            if(c >= 'A' && c <= 'Z'){
                cnt[c - 'A']++;
            }
        }
    }

    char letter[26];

    for(int i = 0; i < 26; i++){
        letter[i] = 'A' + i;
    }

    sort(letter, letter + 26, [&](char a, char b){

        if(cnt[a - 'A'] != cnt[b - 'A']){
            return cnt[a - 'A'] > cnt[b - 'A'];
        }

        return a < b;
    });

    for(int i = 0; i < 26; i++){

        if(cnt[letter[i] - 'A'] > 0){
            cout << letter[i] << " "
                 << cnt[letter[i] - 'A'] << endl;
        }
    }

    return 0;
}