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
    ll cont = 0ll;
    ll cur = 0ll;
    repl(i,0,n){
        if(cur + v[i] <= mid){
            cur += v[i];
        }
        else{
            cont++;
            cur = v[i];
        }
    }
    cont++;
    // dbg2(maxi,cont);
    return cont <= k;
    // return maxi <= mid;
}
void solve(int tc){
    cin >> n >> k;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    ll L = 0ll;
    ll R = 0ll;
    repl(i,0,n) L = max(L, v[i]), R += v[i];
    L--;
    while(R - L > 1){
        ll mid = (R + L) / 2;
        // dbg2(R,L);
        // dbg(mid);
        if(ok(mid)){    
            R = mid;
        }
        else{
            L = mid;
        }
    }
    cout << R << "\n";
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