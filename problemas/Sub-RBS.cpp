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
ll ok(string uwu){
	ll n = uwu.size();
	std::vector<ll> v;
	std::vector<ll>	pre1(n);
	std::vector<ll>	pre2(n);
	map<ll,ll> mp;
	ll ini = 1ll;
	ll acu = 0ll;
	ll sum = 0ll;
	repl(i,0,n){
		if(uwu[i] == ')')v.pb(i);
		else{
			mp[ini] = i;
			ini++;
		}	
		acu+=uwu[i] == '(';
		pre1[i] = acu;
		sum+=uwu[i] == ')';
		pre2[i] = sum;
	}
	ll ans = 0ll;
	for(ll x : v){
		x--;
		ll can = abs(pre1[x] - pre2[x]);
		ll atras = pre1[x]+1;
		if(mp.count(atras)){
			ll y = mp[atras];
			ll num = pre2[n-1] - pre2[y];
			if(num >= can+1){
				return n-2;
			}
		}
	}
	return 0ll;
}
ll m;
string owo;
string dp[2][110];
void fuck(ll pos, string cur){
	if(pos == m){
		cout << cur << "\n";
		return;
	}
	fuck(pos+1,cur);
	cur+=owo[pos];
	fuck(pos+1,cur);
}
void solve(){
	cin >> m;
	cin >> owo;
	//repl(i,0,m+1)dp[0][i] = "*", dp[1][i] = "*";
	fuck(0,"");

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