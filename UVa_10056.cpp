//uva_10056

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    int n, m, p;
    double s, ans;
    cin >> n;
    for(int i=0; i<n; i++){
        cin >> m >> s >> p;
        ans = s * pow(1-s, p-1) / (1-pow(1-s, m));
        cout << fixed << setprecision(4) << ans << endl;
    }
    
    return 0;
}