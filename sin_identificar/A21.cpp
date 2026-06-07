#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x<<'\n'
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
#define pb push_back
using namespace std;
 
void solve(){
    ll n; cin >> n;
    ll p = 0;
    vector<ll>v;
    repl(i,0,n){
        p = (p << 1ll);
        v.pb(p);
    }
    repl(i,0,v.size()){
        repl(j,0,v.size()){
            ll ope = v[i]+v[j]+1;
            if(ope == n){
                cout << v[i]+1;
                return;
            }
        }
    }
    cout << "impossible";
}
 
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}