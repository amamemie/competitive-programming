/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 4010;
const ll mod = 998244353;
const int LOG = 30;

void solve(){
    ll n, k; cin >> n >> k;
    vector<vector<ll>> v(n);
    repl(i,0,n){
        ll k; cin >> k;
        repl(j,0,k){
            ll x; cin >> x;
            v[i].pb(x);
        }
    }
    vector<ll> c(n);
    ll sum = 0ll;
    repl(i,0,n) cin >> c[i], sum+=c[i];
    // cout << sum << "\n";
    ll L = 1ll;
    ll R = sum + 1;
    ll can = 0ll;
    while(R - L > 1){
        ll mid = (R + L) / 2ll;
        ll mii = mid;
        bool ok = false;
        // cout << mid << "\n";
        ll cur = 0ll;
        repl(i,0,n){
            ll mini = min(c[i], mid);
            cur += v[i].size() * mini;
            mid -= mini;
        }
        // cout << cur << "!\n";
        if(cur < k) ok = true;
        // cout << ok << "?\n";
        // return;
        if(ok){
            L = mii;
            can = cur;
        }
        else{
            R = mii;
        }
    }
    ll cur = 0ll;
    ll pos = 0ll;
    repl(i,0,n){
        cur += v[i].size() * c[i];
        if(cur > can){
            pos = i;
            break;
        }
    }
    // cout << L << "\n";
    // cout << cur << "!\n";
    // cur -= v[pos].size();
    // cout << pos << "?\n";
    // cout << can << "\n";
    // cout << cur << "\n";
    // print(v[pos]);
    repl(i,0,v[pos].size()){
        can++;
        if(can == k){
            cout << v[pos][i] << "\n";
            return;
        }
    }
}


int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}