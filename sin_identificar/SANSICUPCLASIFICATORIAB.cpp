#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
#define clr(a,h) memset(a, (h), sizeof(a))
#define all(a) (a).begin(), (a).end()
#define rall(a) (a).rbegin(), (a).rend()
#define sz(x) (int)x.size()
#define pb push_back
#define pf push_front
#define ps insert
#define ll long long
#define ull unsigned long long
#define ld long double
#define PI acos(-1)
#define F first
#define S second
#define executeTime cerr << "Time elapsed: " << 1.0 * clock() / CLOCKS_PER_SEC << " s.\n";
#define print(a) for(auto x : a) cout << x << " "; cout << "\n"

const long long N = 100010;
vector<long long> graph[N];
ll vis[N], val[N];
map<long long, long long> mp;

long long ans = 0;

void bfs (ll nodo) {
    ll u, v;
    queue<ll> q;
    q.push(nodo);
    vis[nodo] = 1;
    while (!q.empty()) {
        u = q.front(); q.pop();
        for(int i = 0; i < graph[u].size(); i++) {
            v = graph[u][i];
            if(vis[v] == -1) {
                q.push(v);
                vis[v] = vis[u] + 1;
                // al nodo V llegamos con 1 paso adicional
            }
        }
    }
}

int main() {
	int n;
	cin >> n;
	clr(vis, -1);
	for(int i = 1; i < n; i++) {
	    ll a, b;
	    cin >> a >> b;
	    graph[a].pb(b);
	    graph[b].pb(a);
	}
	for(int i = 1; i <= n; i++)
	    cin >> val[i];
	bfs(1);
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
}