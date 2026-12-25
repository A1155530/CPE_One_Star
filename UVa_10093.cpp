//uva_10093

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    int n, i, l, sum;
    char c = '0';
    string r;
    while(cin >> r){
        cerr << "讀取到：" << r << endl;
        sum=0;
        l=r.length();
        c='0';
        for(i=0; i<l; i++){
            if(r[i]>=c){
                c = r[i];
            }
            if(r[i]>='A' && r[i]<='Z'){
                sum += r[i]-'A'+10;
            }
            else if(r[i]>='a' && r[i]<='z'){
                sum += r[i]-'a'+36;
            }
            else if(r[i]>='0' && r[i]<='9'){
                sum += r[i]-'0'+0;
            }
        }
        int d=0;
        if(c>='A' && c<='Z'){
            d += c-'A'+10;
        }
        else if(c>='a' && c<='z'){
            d += c-'a'+36;
        }
        else if(c>='0' && c<='9'){
            d += c-'0'+0;
        }
        if(d<1) d=1;
        bool found=false;
        for(n=d+1; n<63; n++){
            if(sum%(n-1)==0){
                cout << n << endl;
                found=true;
                break;
            }
        }
        if(!found){
            cout << "such number is impossible!" << endl;
        }
    }
    return 0;
}