/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const ll mod = 998244353;
ll n,k,A,B;
vector<ll> v;

ll fuck(ll l, ll r){
    ll L = lower_bound(v.begin(), v.end(), l) - v.begin();
    ll R = upper_bound(v.begin(), v.end(), r) - v.begin();
    ll len = r - l + 1;
    ll can = R - L;
    if(can == 0) return A;
    // dbg2(R, L);
    // dbg2(r,l);
    // cout << can << "\n";
    ll uwu = B * can  * len;
    if(r == l) return uwu;
    // dbg(uwu);
    ll mid = (r + l) / 2;
    ll owo = fuck(l,mid) + fuck(mid+1,r);
    return min(uwu,owo);
}
void solve(){
    cin >> n >> k >> A >> B;
    n = (1ll<<n);
    // cout << n << "\n";
    v.resize(k);
    repl(i,0,k) cin >> v[i];
    sort(v.begin(),v.end());
    cout << fuck(1ll,n) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}