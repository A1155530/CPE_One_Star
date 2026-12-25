//uva_299
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for(int i=0; i<n; i++){
        int a, s[50];
        cin >> a;
        for(int j=0; j<a; j++){
            cin >> s[j];
        }
        int count=0;
        for(int j=0; j<a-1; j++){
            for(int k=0; k<a-1-j; k++){
                if(s[k]>s[k+1]){
                    int b=s[k];
                    s[k]=s[k+1];
                    s[k+1]=b;

                    count++;
                }
            }
        }
        cout << "Optimal train swapping takes " << count << " swaps." << endl;
    }
    return 0;
}