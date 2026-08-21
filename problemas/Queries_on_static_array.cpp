/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(int tc){
    int n, q;cin >> n >> q;
    vector<ll> v(n), pref(n);
    ll uwu = 0ll;
    repl(i,0,n){
        cin >> v[i];
        uwu += v[i];
        pref[i] = uwu;
    }
    repl(i,0,q){
        ll a,b; cin >> a >> b;
        cout << pref[b-1] - pref[a] + v[a] << "\n";
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}