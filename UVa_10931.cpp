//uva_10931

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    int n;
    int a=0;
    while(cin >> n){
        a=0;
        if(n==0) break;
        string b="";
        while(n>0){
            b+=to_string(n%2);
            if(n%2==1) a++;
            n/=2;
        }
        reverse(b.begin(), b.end());
        cout << "The parity of " << b;
        cout << " is " << a << " (mod 2)." << endl;
    }
    
    return 0;
}