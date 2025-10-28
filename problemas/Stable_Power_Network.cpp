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
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
const double EPS = 1e-7;



void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
vector<pair<ll,ii>> G[(2*N)+10];
ll dis[(2*N)+10];
ll tis[(2*N)+10];
ll vis[(2*N)+10];
ll n,m;
void dick(ll node){
	dis[node] = 0;
	tis[node] = 0;
	priority_queue<ii,vector<ii>,greater<ii>> pq;
	pq.push({0,node});
	while(!pq.empty()){
		ll u = pq.top().s;
		pq.pop();
		for(auto x : G[u]){
			ll v = x.f;
			ll vv = x.s.f;
			ll vvv = x.s.s;
			if(dis[v] > max(dis[u],vvv)){
				dis[v] = max(dis[u],vvv);
				tis[v] = tis[u] + vv;
				pq.push({dis[v],v}); 
			}
		}

	}
}

void thick(ll node){
	dis[node] = 0;
	tis[node] = 0;
	priority_queue<ii,vector<ii>,greater<ii>> pq;
	pq.push({0,node});
	while(!pq.empty()){
		ll u = pq.top().s;
		pq.pop();
		for(auto x : G[u]){
			ll v = x.f;
			ll vv = x.s.f;
			ll vvv = x.s.s;
			if(dis[v] > dis[u] + vv){
				dis[v] = dis[u] + vv;
				tis[v] = max(tis[u],vvv);
				pq.push({dis[v],v}); 
			}
		}

	}
}
void solve(){
    cin >> n >> m;
    repl(i,0,n+1){
    	G[i].clear();
    	dis[i] = LLONG_MAX;
    	tis[i] = LLONG_MAX;
    	vis[i] = 0ll;
    }
	repl(i,0,m){
    	ll x,y,t,r;
    	cin >> x >> y >> t >> r; 
    	G[x].pb({y,{t,r}});
    	G[y].pb({x,{t,r}});
    }

    dick(1);
    ii x = {dis[n],tis[n]};
   	repl(i,0,n+1){
   		dis[i] = LLONG_MAX;
   		tis[i] = LLONG_MAX;
   	}
   	thick(1);
   	ii y = {tis[n],dis[n]};
   	if(x < y){
   		cout << x.f << " " << x.s << "\n";
   	}
   	else{
   		cout << y.f << " " << y.s << "\n";
   	}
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
/*
que ves ñato?
*/