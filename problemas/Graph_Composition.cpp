#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define mamu(x) cout<<x
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define vl vector<ll>
	#define vs vector<string>
	#define vc vector<char>
	#define vp vector<pair<ll,ll>>
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
	#define matriz(mat) for(auto fila : mat){for(auto x : fila){papusalto(x);} papu("");}
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;
 
	typedef pair<ll, ll> parl;
	typedef vector<int> vi;
	typedef vector<parl> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 2e5;
	const int oo = 1e9+10;
	ll n, m1, m2;
	set<ll> G[N];
	vl Gv[N];

	set<ll> F[N];
	vl Fv[N];

	ll Numsets1;
	ll Parent1[N], Sizes1[N];

	void initSet1(ll n){
		repl(i,0,n+1){
			Parent1[i] = i;
			Sizes1[i] = 1ll;
		}
		Numsets1 = n;
	}

	ll findSet1(ll i){
		return Parent1[i] == i ? i : Parent1[i] = findSet1(Parent1[i]);
	}

	bool isSameSet1(ll i, ll j){
		return findSet1(i) == findSet1(j);
	}

	void unionSet1(ll i, ll j) {
	    if (!isSameSet1(i, j)) {
	        Numsets1--;
	        ll x = findSet1(i), y = findSet1(j);
	        if (Sizes1[x] >= Sizes1[y]) {
	            Parent1[y] = x;
	            Sizes1[x] += Sizes1[y];
	        } else {
	            Parent1[x] = y;
	            Sizes1[y] += Sizes1[x];
	        }
	    }
	}

	ll numDisjoinSets1() {
	    return Numsets1;
	}

	ll sizeOfSet1(ll i) {
	    return Sizes1[findSet1(i)];
	}

	ll Numsets;
	ll Parent[N], Sizes[N];

	void initSet(ll n){
		repl(i,0,n+1){
			Parent[i] = i;
			Sizes[i] = 1ll;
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
	        } else {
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
	void init_code(){
		 fast_io;
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	int main() {
    init_code();
	papucasos(t){
		initSet1(n);
		initSet(n);
        cin >> n >> m1 >> m2;
        repl(i,0,n){
        	G[i].clear();
        	F[i].clear();
        	Gv[i].clear();
        	Fv[i].clear();
        }
        ll x = 0;
        repl(i,0,m1){
        	readl(a);
        	readl(b);
        	x = a;
        	Fv[a].pb(b);
        	//Fv[b].pb(a);
        	F[a].insert(b);
        	//F[b].insert(a);
        	unionSet(a,b);
        }
        ll y = 0;
        ll cont = 0ll;
        repl(i,0,m2){
        	readl(a);
        	readl(b);
        	y = a;
        	Gv[a].pb(b);
        	//Gv[b].pb(a);
        	G[a].insert(b);
        	//G[b].insert(a);
        	unionSet1(a,b);
        }
        papu(sizeOfSet(x));
        	repl(i,1,n+1){
        		papu(cont);
        		//papu(G[i].size()<<" "<<F[i].size());
        		cont += abs(G[i].size()-F[i].size());
        	}
        papu(cont);
    }
    return 0;
}