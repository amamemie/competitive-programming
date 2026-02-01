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
bool check = false;

void solve(){

	ll n; cin >> n;
	string uwu, owo; cin >> uwu >> owo;
	map<char,queue<ll>> izq;
	map<char,queue<ll>> der;
	set<char> st;
	vector<pair<ll,ll>> w;
	repl(i,0,n){
		st.insert(uwu[i]);
		st.insert(owo[i]);
		izq[uwu[i]].push(i);
		der[owo[i]].push(i);
	}
	for(char x : st){
		if(x != '?'){
			ll mini = min(izq[x].size(), der[x].size());
			while(mini--){
				ll u = izq[x].front();
				ll v = der[x].front();
				izq[x].pop();
				der[x].pop();
				w.pb({u+1,v+1});
			}
		}
	}
	for(auto x : w){
		uwu[x.f-1] = '*';
		owo[x.s-1] = '*';
	}
	
	queue<ll> pp;
	queue<ll> qq;
	repl(i,0,n){
		if(uwu[i]!= '?' and uwu[i] != '*'){
			 pp.push(i);
		}
		if(owo[i]!= '?' and owo[i] != '*'){
			 qq.push(i);
		}
	}
	ll crj = min(izq['?'].size(),qq.size());
	ll mrd = min(der['?'].size(),pp.size());
	// print(uwu);
	// print(owo);
	//cout << pp.size() << "\n";
	while(crj--){
		ll u = izq['?'].front();
		ll v = qq.front();
		izq['?'].pop();
		qq.pop();
		w.pb({u+1,v+1});
	}
	while(mrd--){
		ll u = der['?'].front();
		ll v = pp.front();
		der['?'].pop();
		pp.pop();
		w.pb({v+1,u+1});
	}

	while(!der['?'].empty() and !izq['?'].empty()){
		ll u = izq['?'].front();
		ll v = der['?'].front();
		izq['?'].pop();
		der['?'].pop();
		w.pb({u+1,v+1});
	}
	cout << w.size() << "\n";
	pares(w);


}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	//cin >> t;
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
  	