//uva_10193

#include <iostream>
#include <string>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int n;
    string a, b;

    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> a >> b;

        int num1 = 0, num2 = 0;

        for (int j = 0; j < a.length(); j++) {
            num1 = num1 * 2 + (a[j] - '0');
        }

        for (int j = 0; j < b.length(); j++) {
            num2 = num2 * 2 + (b[j] - '0');
        }

        if (gcd(num1, num2) > 1) {
            cout << "Pair #" << i << ": All you need is love!" << endl;
        }
        else {
            cout << "Pair #" << i << ": Love is not all you need!" << endl;
        }
    }

    return 0;
}