//uva_10922
#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    int l, i, n, sum;
    while(cin >> s){
        sum=0;
        n=1;
        if(s[0]=='0') break;
        l=s.length();
        for(i=0; i<l; i++){
            sum+=s[i]-'0';
        }
        if(sum%9!=0){
            for(i=0; i<l; i++){
                cout << s[i];
            }
            cout << " is not a multiple of 9." << endl;
        }
        else{
            while(sum!=9){
                int c=0;
                while(sum>0){
                    c+=sum%10;
                    sum/=10;
                }
                sum=c;
                n++;
            }
            for(i=0; i<l; i++){
                cout << s[i];
            }
            cout << " is a multiple of 9 and has 9-degree " << n << "." << endl;
        }

    }
    
    return 0;
}
