//uva_10170 

#include <iostream>
using namespace std;

int main() {
    long long S, D;

    while (cin >> S >> D) {
        while (D > S) {
            D -= S;
            S++;
        }

        cout << S << endl;
    }

    return 0;
}