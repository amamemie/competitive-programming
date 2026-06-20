#include <bits/stdc++.h>
using namespace std;
void solve(){
    int h,w,k,ii,t;
    cin >> h >> w >> k >> ii >> t;
    cout << "KIT";
    k--;
    ii--;
    t--;
    int cont = 3;
    while(k--){
        if(cont == w){
            cont = 0;
            cout << "\n";
        }
        cout << "K";
        cont++;
    }
    while(t--){
        if(cont == w){
            cont = 0;
            cout << "\n";
        }
        cout << "T";
        cont++;
    }
    while(ii--){
        if(cont == w){
            cont = 0;
            cout << "\n";
        }
        cout << "I";
        cont++;
    }
    
}
int main(){
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    
    return 0;
}