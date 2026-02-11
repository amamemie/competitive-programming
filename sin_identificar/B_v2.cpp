#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}
const int N = 1e5 + 10;
const ll mod = 998244353;
ll n, m;
std::vector<ll> G[N];
ll indeg[N];

bool vis[N];
ll inG[N];

void dfs(ll u, vector<ll>& x) {
    vis[u] = true;
    x.pb(u);
    for (ll v : G[u]) {
        if (!vis[v]) {
            dfs(v, x);
        }
    }
}

void solve(){
	cin >> n >> m;
	clr(indeg,0);
	repl(i,0,m){
		char x; cin >> x;
		if(x == 'A' or x == 'R'){
			ll u, v; cin >> u >> v;
			if(x == 'A'){
				G[u].pb(v);
           		indeg[v]++;
			}
			else{
				G[u].erase(remove(G[u].begin(), G[u].end(), v), G[u].end());
				if(indeg[v] > 0) indeg[v]--;
			}
		}
		else{  
			ll u; cin >> u;
			vector<ll> vec;
            dfs(u, vec);

            for (ll x : vec) inG[x]=0ll;
            for (ll x: vec) {
                for (ll y : G[x]){
                    if (vis[y]){
                        inG[y]++;
                    }
                }
            }

            queue<ll> q;
            for (ll x : vec) {
                if (inG[x] == 0ll) {
                    q.push(x);
                }
            }
            ll ya = 0ll;
            while (!q.empty()) {
                ll x = q.front(); q.pop();
                ya++;
                for (ll y : G[x]) {
                    if (vis[y]){
                        inG[y]--;
                        if (inG[y]== 0ll) {
                            q.push(y);
                        }
                    }
                }
            }

            if (ya < (ll)vec.size()) {
                cout << -1<< "\n";
            } 
            else {
               cout << vec.size()<< "\n";
            }
            for (ll x :vec) vis[x] = false;
		}
	}
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   //	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/