	#include<bits/stdc++.h>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define fori(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define forl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(tno) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define casos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define imprime(x) cout<<x<<" "
	using namespace std;
	const ll N = 100010;
	vector<ll> grafito[N];
	ll vis[N], val[N];
	map<ll, ll> mp;

ll ans = 0;
	void busquedita (ll waza) {
	    ll u, v;
	    queue<ll> q;
	    q.push(waza);
	    vis[waza] = 1;
	    while (!q.empty()) {
	        u = q.front(); q.pop();
	        for(int i = 0; i < grafito[u].size(); i++) {
	            v = grafito[u][i];
	            if(vis[v] == -1) {
	                q.push(v);
	                vis[v] = vis[u] + 1;
	                // al waza V llegamos con 1 paso adicional
	            }
	        }
	    }
	}
	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  readi(n);
		memset(vis, (-1), sizeof(vis) );
		forl(i, 1, n) {
			readl(a);
			readl(b);
		    grafito[a].pb(b);
		    grafito[b].pb(a);
		}
		forl(i, 1, n+1){
			readl(valo);
		    val[i] = valo;
		}
		busquedita(1);
		ll ans = 0, best = 0;
		ll mx = 0;
		for(int i = 1; i <= n; i++){
		    ans += (val[i] * vis[i]);
		    best = max(best, vis[i]);
		}
		for(int i = 1; i <= n; i++){
		    mx = max(mx, ans + (best * val[i]) - (val[i] * vis[i]));
		}
		cout << mx << endl;
	  return 0;
	} 