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
	//La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
    //La esperanza es el más humano de los afectos,
	//es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 2e5 + 10;
const ll mod = 998244353;

void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	sort(v.begin(),v.end());
	//print(v);
	multiset<ll> pre;
	multiset<ll> suf;
	repl(i,0,n){
		ll j = n-i-1;
		suf.insert(v[j]);
	}
	repl(i,0,n-1){
		pre.insert(v[i]);
		suf.erase(suf.find(v[i]));
		ll x = 0ll;
		repl(j,0,n+1){
			if(!pre.count(j)){
				x = j;
				break;
			}
		}
		ll y = 0ll;
		repl(j,0,n+1){
			if(!suf.count(j)){
				y = j;
				break;
			}
		}
		if(x == y){
			cout << "NO\n";
			return;
		}

	}
	cout << "YES\n";
	
}

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/