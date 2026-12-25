//uva_10929

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string n;
    while(cin >> n){
        if(n[0]=='0'){
            break;
        }
        int l = n.length(), i, sum1 = 0, sum2 = 0;
        for(i = 0; i < l; i ++){
            if(i % 2 == 1){
                sum2 += (n[i]-'0');
            }
            else if(i % 2 == 0){
                sum1 += (n[i]-'0');
            }
        }
        if(sum1%11 == sum2%11){
            cout << n << " is a multiple of 11." << endl;
        }
        else
            cout << n << " is not a multiple of 11." << endl;
    }
    return 0;
}