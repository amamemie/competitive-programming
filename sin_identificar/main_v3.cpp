#include<bits/stdc++.h>
#include <cmath>
#define ll long long
#define pb push_back
#define repi(i,a,b) for(int i = a; i < b; i++)
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define rev(i,a,b) for(long long i = a; i >= b; i--)
#define mod 1000000007
#define inf (1LL<<60)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x
#define reads(x) string x; cin >> x
#define readd(x) double x; cin >> x
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
#define raya cout<<"----------------------\n"
using namespace std;

typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;

const int MOD = 1000000000 + 7;
const int N = 1e3;
const int oo = 1e9 + 7;

ll n;
vl soldados;
vector<vl> graph;
pair<ll,ll> ans;
vl levels,vis;
vl acum;

void dfs(ll node,ll parent){
    vis[node]=1;
    ll acu=0;
    for(ll u : graph[node]){
        if(!vis[u]){
            dfs(u,node);
            if(parent!=0)acu+=soldados[u];
        }
    }
    if(ans.F<)
}

void solve(){
    cin>>n;
    soldados.assign(n+1,0ll);
    graph.assign(n+1,{});
    levels.assign(n+1,0ll);
    acum.assign(n+1,0ll);
    vis.assign(n+1,0ll);
    repl(i,0,n-1)
    {
        readl(x);
        soldados[i+2]=x;
    }
    repl(i,0,n-1){
        readl(a);readl(b);
        graph[a].pb(b);
        graph[b].pb(a);
    }
    ans={-inf,inf};
    dfs(1ll,0ll);
    papu(ans.F<<" "<<ans.S);
}

int main() {

   fast_io;
   //papucasos(t)
   {
      solve();
   }

    return 0;
}
/*
9
0 0 0 0 0 0 9 9
1 2
1 3
2 4
2 5
5 8
5 9
3 6
3 7
*/
