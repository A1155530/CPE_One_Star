//uva_10041
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, r, i, j, sum, a[30000];

    cin >> n;
    for(i=0; i<n; i++){
        sum=0;
        cin >> r;
        for(j=0; j<r; j++){
            cin >> a[j];
        }
        sort(a, a + r);
        int c=a[r/2];
        for(j=0; j<r; j++){
            if(a[j]>c){
                sum+=(a[j]-c);
            }
            else{
                sum+=(c-a[j]);
            }
        }
        cout << sum << endl;
    }


    return 0;
}