#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cout << #x <<" "<< x << endl
#define pb push_back
#define print(v) for( auto x : v){cout << x << " ";} cout << "\n"
#define ll long long
using namespace std;

void solve(){
    ll k; cin >> k;
    ll cont = 3ll;
    ll can = 3ll;
    ll ii = 1;
    while(can <= k){
        can+=cont;
        cont++;
    }
    cout << cont << "\n";
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}