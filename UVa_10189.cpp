//uva_10189 

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    int m, n, i, j, k=0;
    char a[100][100], b[100][100], c;
    while(cin >> m >> n){
        k++;
        if(m==0 && n==0) break;
        for(i=0; i<m; i++){
            for(j=0; j<n; j++){
                cin >> a[i][j];
            }
        }
        for(i=0; i<m; i++){
            for(j=0; j<n; j++){
                c='0';
                if(a[i][j]=='*'){
                    b[i][j]='*';
                }
                else if(a[i][j]=='.'){
                    if(i>0 && j>0 && a[i-1][j-1]=='*') c++;
                    if(i>0 && a[i-1][j]=='*') c++;
                    if(i>0 && j<n-1 && a[i-1][j+1]=='*') c++;
                    if(j<n-1 && a[i][j+1]=='*') c++;
                    if(j>0 && a[i][j-1]=='*') c++;
                    if(i<m-1 && j>0 && a[i+1][j-1]=='*') c++;
                    if(i<m-1 && a[i+1][j]=='*') c++;
                    if(i<m-1 && j<n-1 && a[i+1][j+1]=='*') c++;
                    b[i][j]=c;
                }
            }
        }
        cout << "Field #" << k << ":" << endl;
        for(i=0; i<m; i++){
            for(j=0; j<n; j++){
                cout << b[i][j];
            }
            cout << endl;
        }
        
    }
    
    return 0;
}
