//uva_11332

#include<iostream>
using namespace std;
int main(){
    long long int n, k;
    while(cin >> n){
        if(n==0) break;
        do{
            k=0;
            while(n!=0){
                k+=n%10;
                n=n/10;
            }
            if(k>=10){
                n=k;
            }
            if(k<10) break;
        } while(k>=10);
        cout << k << endl;
    }
    return 0;
}