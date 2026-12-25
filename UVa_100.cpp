//uva_100 

#include<iostream>
using namespace std;

int main(){
    int n, a, b, k=1, m=1, c;
    int x, y;
    while(cin >> a >> b){
        m=1;
        x=a;
        y=b;
        if(x>y){
            c=x;
            x=y;
            y=c;
        }
        for(int i=x; i<=y; i++){
            n=i;
            k=1;
            while(n>=1){
                if(n%2==0){
                    n=n/2;
                    k++;
                }
                else if(n!=1){
                    n=3*n+1;
                    k++;
                }
                if(n==1){
                    if(m<k){
                        m=k;
                    }
                    break;
                }
            }
        }
        cout << a << " " << b << " " << m << endl;
    }

    return 0;
}