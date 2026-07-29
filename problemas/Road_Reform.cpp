#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
using namespace std;
struct DSU{
    ll num;
    vector<ll> parent, sizes;
    DSU(){}
    DSU(ll n){
        num = n;
        parent.resize(n+1);
        sizes.resize(n+1);
        repl(i,1,n+1){
            parent[i] = i;
            sizes[i] = 1;
        }
    }
    ll find(ll a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
    void join(ll a, ll b){
        ll x = find(a);
        ll y = find(b);
        if(x == y) return;
        num--;
        if(sizes[x] < sizes[y]){
            parent[x] = y;
            sizes[y] += sizes[x];
        }
        else{
            parent[y] = x;
            sizes[x] += sizes[y];
        }
    }
};
ll n, m, k;
ll ans = 0ll;
bool ok = false;

void solve(){
    cin >> n >> m >> k;
    vector<vector<ll>> List;
    priority_queue<vector<ll>, vector<vector<ll>>, greater<vector<ll>>> pq;
    repl(i,0,m){
        ll a,b,w; cin >> a >> b >> w;
        pq.push({w,a,b});
        List.push_back({w,a,b});
    }
    ok = false;
    ans = 0ll;
    DSU dsu(n);
    while(!pq.empty()){
        vector<ll> x = pq.top();
        pq.pop();
        ll w = x[0];
        ll a = x[1];
        ll b = x[2];
        if(dsu.find(a) != dsu.find(b)){
            dsu.join(a,b);
            if(w > k){
                ans += abs(w - k);
                ok = true;
            }
        }
    }
    if(!ok){
        ans = LLONG_MAX;
        for(auto x : List){
            ans = min(ans, abs(x[0] - k));
        }
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}