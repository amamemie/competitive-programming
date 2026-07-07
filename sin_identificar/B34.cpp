#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
using namespace std;

void solve(){
    ll a,b;
    while(cin >> a >> b){
        if(a == b){
            cout << "1\n";
        }
        else if(b == 0){
            cout << "1\n";
        }
        else{
            ll c = b & (a-b);
            if(c == 0){
                cout << "1\n";
            }
            else{
                cout << "0\n";
            }
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}