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
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 2e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

vl G[N+10];
ll deg[N+10];
priority_queue<ll,vl,greater<ll>> q;
vl ans;
void kahn(){
    while(!q.empty()){
        ll x = q.top();
        q.pop();
        ans.pb(x);
        for(ll u : G[x]){
            deg[u]--;
            if(deg[u] == 0){
                q.push(u);
            }
        }
    }
}
void solve(){
  ll n;
  cin >> n;
  clr(deg,0);
  repl(i,1,n+1){
    G[i].clear();
  }
  ans.clear();
  while(!q.empty()){
    q.pop();
  }
  repl(i,0,n-1){
    ll u,v,x,y;
    cin>>u>>v>>x>>y;
    if(x > y){
        //pu > pv
        G[v].pb(u);
        deg[u]++;
    }
    else{
        //pv < pu
        G[u].pb(v);
        deg[v]++;
    }
  }
  repl(i,1,n+1){
        if(deg[i] == 0){
            q.push(i);
        }
  }
  kahn();
  vector<ii>uwu;
  repl(i,0,ans.size()){
    uwu.pb({ans[i],i+1});
  }
  sort(all(uwu));
  repl(i,0,uwu.size()){
    cout <<uwu[i].s<<" ";
  }
  cout <<"\n";
}
 
int main() {
   init_code();
   fast_io;
  	int t = 1;
    cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
