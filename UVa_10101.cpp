//uva_10101

#include <iostream>
using namespace std;

void print(long long n) {
    if (n >= 10000000) {
        print(n / 10000000);
        cout << " kuti";
        n %= 10000000;
    }

    if (n >= 100000) {
        cout << " " << n / 100000 << " lakh";
        n %= 100000;
    }

    if (n >= 1000) {
        cout << " " << n / 1000 << " hajar";
        n %= 1000;
    }

    if (n >= 100) {
        cout << " " << n / 100 << " shata";
        n %= 100;
    }

    if (n > 0) {
        cout << " " << n;
    }
}

int main() {
    long long n;
    int count = 1;

    while (cin >> n) {
        cout.width(4);
        cout << count << ".";

        if (n == 0) {
            cout << " 0";
        }
        else {
            print(n);
        }

        cout << endl;
        count++;
    }

    return 0;
}