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
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	using namespace std;
 
	typedef pair<int, int> ii;
	typedef vector<int> vi;
	typedef vector<ii> vii;
	typedef vector<ll> vll;
	 
	const int MOD = 1000000000 + 7;
	const int N = 2010;
	const int oo = 1e9 + 7;
	ll q;
	ll m;
	//UNION FIND
	ll Numsets;
	ll Parent[N];
	ll Sizes[N];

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
	        if (Sizes[x] >= Sizes[y]) {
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
		cin >> q;
		unordered_set<string> st;
		unordered_map<string, ll> mapa;
		vs vec;
		ll total = 0ll;
		repl(i,0,q){
			reads(old);
			reads(nue);
			if(!st.count(old)){
				total++;
				mapa[old] = total;
				st.insert(old);
			}
			if(!st.count(nue)){
				total++;
				mapa[nue] = total;
				st.insert(nue);
			}
			vec.pb(old);
			vec.pb(nue);
		}
		initSet(sz(st));
		//papu(sz(st));
		for (int i = 0; i < sz(vec); i+=2){
			//papu(mapa[vec[i]]<<" "<<mapa[vec[i+1]]);
			unionSet(mapa[vec[i]], mapa[vec[i+1]]);
		}
		//pares(mapa);
		papu(numDisjoinSets());
		unordered_map<ll, string> rmap;
		for(auto x : mapa){
			rmap[x.S] = x.F;
		}
		unordered_set<string> check;
		for (int i = sz(vec)-1; i >= 0; --i)
		{
			ll cod = mapa[vec[i]];
			if(!check.count(rmap[findSet(cod)])){
				check.insert(rmap[findSet(cod)]);
				papu(rmap[findSet(cod)]<<" "<<rmap[cod]);
			}
		}

		return 0;
	    
	}