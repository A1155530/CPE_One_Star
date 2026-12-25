//uva_948

#include <iostream>
using namespace std;

int main() {
    long long fib[50];
    int n, num;

    fib[0] = 1;
    fib[1] = 2;

    int count = 2;

    while (fib[count - 1] <= 100000000) {
        fib[count] = fib[count - 1] + fib[count - 2];
        count++;
    }

    cin >> n;

    while (n--) {
        cin >> num;

        int original = num;
        int ans[50] = {0};

        for (int i = count - 1; i >= 0; i--) {
            if (num >= fib[i]) {
                ans[i] = 1;
                num -= fib[i];
            }
        }

        int start = count - 1;

        while (start >= 0 && ans[start] == 0) {
            start--;
        }

        cout << original << " = ";

        for (int i = start; i >= 0; i--) {
            cout << ans[i];
        }

        cout << " (fib)" << endl;
    }

    return 0;
}