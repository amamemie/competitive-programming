#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n, m; 
vector<ii> G[N+10];
ll dis[N+10];
void solve(){
    cin >> n >> m;
    repl(i,0,m){
        ll a,b,c; cin >> a >> b >> c;
        G[a].pb({b,c});
        //G[b].pb({a,c});
        dis[a] = LLONG_MAX;
        dis[b] = LLONG_MAX;
    }
    //repl(i,1,n+1) cout << dis[i] << " ";
    ll node = 1ll;
    dis[node] = 0ll;
    priority_queue<ii,vector<ii>,greater<ii>>q;
    q.push({0ll,node});
    while(!q.empty()){
        ii x = q.top();
        q.pop();
        if(x.f != dis[x.s]) continue;
        for(ii y : G[x.s]){
            ll yb = y.f;
            ll yc = y.s;
            if(dis[yb] > dis[x.s]+yc){
                dis[yb] = dis[x.s]+yc;
                q.push({dis[x.s]+yc, yb});
            }
        }
    }
    repl(i,1,n+1) cout << dis[i] << " ";
}
 
int main() {
   init_code();
   fast_io;
    int t = 1;
    //cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/