//uva_10038

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int n, a[3000], b[3000], i, d, flag;

    while(cin >> n) {
        for(i=0; i<n; i++) {
            cin >> a[i];
        }

        for(i=0; i<n-1; i++) {
            b[i] = abs(a[i] - a[i+1]);
        }

        flag = 1;

        for(i=1; i<n; i++) {
            d = 0;

            for(int j=0; j<n-1; j++) {
                if(b[j] == i) {
                    d = 1;
                    break;
                }
            }

            if(d == 0) {
                flag = 0;
                break;
            }
        }

        if(flag == 1) {
            cout << "Jolly" << endl;
        }
        else {
            cout << "Not jolly" << endl;
        }
    }

    return 0;
}
