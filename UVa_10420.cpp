//uva_10420

#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;

    map<string, int> country;

    for (int i = 0; i < n; i++) {
        string name, s;
        cin >> name;
        getline(cin, s);

        country[name]++;
    }

    for (auto x : country) {
        cout << x.first << " " << x.second << endl;
    }

    return 0;
}