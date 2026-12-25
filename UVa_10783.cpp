//uva_10783

#include<iostream>
using namespace std;
int main(){
    int n, a, b, i, j, k;
    cin >> n;
    for(i=1; i<=n; i++){
        cin >> a >> b;
        k=0;
        for(j=a; j<=b; j++){
            if(j%2==1){
                k+=j;
            }
        }
        cout << "Case " << i << ": " << k << endl;
    }
    return 0;
}