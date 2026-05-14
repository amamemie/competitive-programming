#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define s second
#define f first
using namespace std;
const int N = 2e5 + 10;
const int LOG = 25;
ll st[N][LOG];
ll lg[N];
ll m;
vector<ll> val;
vector<ll> gain;
void build(){
    repl(i,0,m){
        // cout << gain[i] << ' ';
        st[i][0] = gain[i];
    }
    // cout << st[1][0] << "<<<<\n";
    repl(i,1,LOG){
        for(ll j = 0; j < m - (1<<i) + 1; j++){
            st[j][i] = max(st[j][i-1], st[j+(1ll<<(i-1))][i-1]);
        }
    }
    lg[1] = 0ll;
    repl(i,2,m+1)lg[i] = lg[i/2] + 1;
}
ll query(ll l, ll r){
    ll k = lg[r-l+1];
    return max(st[l][k], st[r - (1ll<<k)+1][k]);
}
void solve(){
    ll n, q; cin >> n >> q;
    vector<pair<ll,pair<ll,ll>>> v(n);
    repl(i,0,n+1){
        repl(j,0,LOG){
            st[i][j] = -1ll;
        }
    }
    repl(i,0,n) cin >> v[i].s.f;
    repl(i,0,n) cin >> v[i].f;
    repl(i,0,n) cin >> v[i].s.s;

    sort(v.begin(),v.end());
    vector<pair<ll,pair<ll,ll>>> w;
    ll ans = 0ll;
    repl(i,0,n){
        if(v[i].f < v[i].s.f){
            ans+=v[i].s.s;
        }
        else{
            w.push_back(v[i]);
        }
    }
    // repl(i,0,w.size()) {cout << w[i].s.f << " ";}cout << "\n";
    // repl(i,0,w.size()) {cout << w[i].f<< " ";}cout << "\n";
    // repl(i,0,w.size()) {cout << w[i].s.s << " ";}cout << "\n";
    
    val.clear();
    gain.clear();
    repl(i,0,w.size()){
        val.push_back(w[i].f);
        gain.push_back(w[i].s.s);
    }
    // print(val);
    // print(gain);
    m = val.size();
    // cout << m << '\n';
    build();
    
    repl(i,0,q){
        ll x; cin >> x;
        ll uwu = upper_bound(val.begin(),val.end(),x) - val.begin();
        uwu--;
        // cout << uwu << "!\n";
        // cout << query(0,uwu) << "?\n";
        if(uwu == -1) cout << ans << "\n";
        else cout << query(0,uwu) + ans << "\n";
    }
}   
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}