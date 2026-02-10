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
const int N = 2e5 + 10;
const ll mod = 998244353;
std::vector<ll> v;
std::vector<pair<ll,pair<ll,ll>>> cost;

//UNION FIND - KRUSKAL
ll Numsets;
ll Parent[N], Sizes[N];
ll minimo[N];

void initSet(ll n){
	repl(i,0,n+1){
		Parent[i] = i;
		Sizes[i] = 1ll;
		minimo[i] = v[i];
	}
	Numsets = n;
}

ll findSet(ll i){
	return Parent[i] == i ? i : Parent[i] = findSet(Parent[i]);
}

bool isSameSet(ll i, ll j){
	return findSet(i) == findSet(j);
}

void unionSet(ll i, ll j) {
    if (!isSameSet(i, j)) {
        Numsets--;
        ll x = findSet(i), y = findSet(j);
        if (Sizes[x] > Sizes[y]) {
            Parent[y] = x;
            Sizes[x] += Sizes[y];
        }else {
            Parent[x] = y;
            Sizes[y] += Sizes[x];
        }

    }
}

ll numDisjoinSets() {
    return Numsets;
}

ll sizeOfSet(ll i) {
    return Sizes[findSet(i)];
}
//KRUSKAL
ll Kruskal_MST(vector<pair<ll,pair<ll,ll>>> List, ll nodes) {
    sort(List.begin(),List.end());
    initSet(nodes);
    ll mst = 0ll, t = 0ll;
    for (ll i = 0; i < List.size(); i++) {
        ll a = List[i].second.first; //inicio
        ll b = List[i].second.second; //destino
        ll w = List[i].first; //peso
        if (!isSameSet(a, b)) {
            unionSet(a, b);
            mst += w;
            t++;
        }
        if (t == nodes-1) break;
    }
    return mst;
}
void solve(){
	ll n, m;
	cin >> n >> m;
	v.resize(n+1);
	repl(i,1,n+1) cin >> v[i];
	cost.resize(m);
	ll mini = 1ll;
	repl(i,1,n+1){
		if(v[i] < v[mini]){
			mini = i;
		}
	}
	//cout << mini << "\n";
	repl(i,0,m){
		ll x,y,w;
		cin>>x>>y>>w;
		cost[i] = {w,{x,y}};
	}
	repl(i,1,n+1){
		if(i != mini){
			cost.pb({v[i]+v[mini],{mini,i}});
		}
	}

	ll ans = Kruskal_MST(cost, n);
	cout << ans << "\n";
	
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
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/