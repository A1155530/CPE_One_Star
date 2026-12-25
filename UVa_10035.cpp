//uva_10035

#include<iostream>
using namespace std;

int main(){
    int a, b, carry, k=0;
    while(cin >> a >> b){
        k=0;
        carry=0;
        if(a==0&&b==0) break;
        while(a!=0||b!=0){
            if(a%10+b%10+k>=10){
                carry++;
                k=1;
            }
            else{
                k=0;
            }
            a=a/10;
            b=b/10;
        }
        if(carry==0) cout << "No carry operation." << endl;
        else if (carry==1) cout << carry << " carry operation." << endl;
        else cout << carry << " carry operations." << endl;
    }
    return 0;
}