#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace std;


void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    // repl(i,0,n) cout << v[i] << " ";
    // cout << "\n"; 
    ll minimini = LLONG_MAX;
    repl(i,0,n){
        vector<ll> cur(n,0);
        ll mini = 0ll;
        
        repl(j,i,n-1){
            //cout << cur[j] << " " << v[j+1] << "!\n";
            //return;
            ll x = cur[j] / v[j+1];
            x++;
            mini+=x;
            cur[j+1] = x * v[j+1];
        }
        //return;
        for(int j = i; j > 0; j--){
            ll x = cur[j] / v[j-1];
            x--;
            mini+=abs(x);
            cur[j-1] = x * v[j-1];
        }
        //if(i == 3) print(cur);
        minimini = min(minimini, mini);
    }
    cout << minimini << "\n";
}

int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}