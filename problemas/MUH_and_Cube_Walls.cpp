/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
vector<ll> prefix_function(vector<ll> s){
    int n = s.size();
    vector<ll> pi(n,0);
    repl(i,1,n){
        ll j = pi[i - 1];
        while(j > 0 and s[i] != s[j]){
            j = pi[j - 1];
        }
        if(s[i] == s[j]){
            j++;
        }
        pi[i] = j;
    }
    return pi;
}
void solve(ll tc){
    ll n, m; cin >> n >> m;
    vector<ll> v(n);
    vector<ll> w(m);
    repl(i,0,n) cin >> v[i];
    repl(i,0,m) cin >> w[i];
    vector<ll> uwu, owo;
    repl(i,0,n-1) uwu.push_back(v[i] - v[i + 1]);
    repl(i,0,m-1) owo.push_back(w[i] - w[i + 1]);
    // print(uwu);
    // print(owo);
    owo.push_back(1e15);
    for(ll x : uwu){
        owo.push_back(x);
    }
    // print(owo);
    vector<ll> pref = prefix_function(owo);
    // cout << uwu.size() << "\n";
    // cout << pref.size() << "\n";
    ll tag = m - 1;
    ll ans = 0ll;
    // print(pref);
    for(ll x : pref){
        if(x == tag) ans++;
    }
    cout << ans << "\n";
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