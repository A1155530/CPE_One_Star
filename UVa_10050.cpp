//uva_10050
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int s, c, d, n, i, j, k;
    cin >> c;
    for(i=0; i<c; i++){
        cin >> d;
        cin >> n;
        int a[3651]={0}, sum=0;
        for(j=0; j<n; j++){
            cin >> s;
            for(k=s; k<=d; k+=s){
                if(k%7!=6&&k%7!=0)
                    a[k]=1;
            }
        }
        for(j=0; j<=d; j++){
            if(a[j]==1){
                sum++;
            }
        }
        cout << sum << endl;
    }
    return 0;
}