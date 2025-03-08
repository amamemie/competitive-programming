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
#define aprDouble(x) cout << fixed << setprecision(12+1) << x //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define readlin(input) string input;getline(cin, input)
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
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
using namespace std;

ll power(ll k, ll x) {
	ll result = 1;
	ll base = k;
	while (x > 0) {
	    if (x & 1) {
	        result *= base;
	    }
	    base *= base;
	    x >>= 1;
	}

	return result;
}
const int N = 1e5;
	vector<int> G[N];
	int vis[N];

	void dfs(int node) {
	vis[node] = 1;
	for(int i = 0; i < G[node].size(); i++) {
		int v = G[node][i];
		if(!vis[v])
			dfs(v);
	}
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
    reads(uwu);
    readl(a);
    readl(b);
    readl(c);

    readl(pa);
    readl(pb);
    readl(pc);

    readl(to);
    ll ra = 0ll;
    ll rb = 0ll;
    ll rc = 0ll;
    repl(i,0,uwu.size()){
  		if(uwu[i] == 'B'){
  			ra++;
  		}
  		else if(uwu[i] == 'S'){
  			rb++;
  		}	
  		else if(uwu[i] == 'C'){
  			rc++;
  		}
  	}
  	if(ra != 0){
  		to = to + (a * pa);
  	}
  	else if(rb != 0){
  		to = to + (b* pb);
  	}
  	else if(rc != 0){
  		to = to + (c * pc);
  	}
  	ll costo = (ra*pa)+(rb*pb)+(rc*pc);
  	if(to%costo == 0){
  		papu((to/costo) + 1);
  	}
  	else{
  		papu(to/costo);
  	}
  	
  	    return 0;
  	}