/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
ll n, k;
vector<ll> v;
bool ok(ll mid){
    ll cur = v[0];
    ll cont = 0ll;
    repl(i,1,n){
        if(abs(cur - v[i]) >= mid){
            cont++;
            cur = v[i];
        }
    }
    cont++;
    // dbg(cont);
    return cont >= k;
}
void solve(int tc){
    cin >> n >> k;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    ll L = 1ll;
    ll R = 1e10;
    sort(v.begin(), v.end());
    // print(v);
    while(R - L > 1){
        // dbg2(R, L);
        ll mid = (R + L) / 2;
        // dbg(mid);
        if(ok(mid)){    
            L = mid;
        }
        else{
            R = mid;
        }
    }
    cout << L << "\n";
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