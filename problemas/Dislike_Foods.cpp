#include<bits/stdc++.h>
#include <cmath>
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
const int N = (3*(1e5))+10;
const ll mod = 998244353;

void solve(){ 	
	ll n,m; cin>>n>>m;
	vector<std::vector<ll>> v(m);
	map<ll,ll> mp;
	repl(i,0,m){
		ll k; cin >> k;
		vector<ll> w(k);
		repl(j,0,k) cin >> w[j];
		v[i] = w;
	}
	std::vector<ll> maxis(m,0);
	std::vector<ll> dias(n);
	repl(i,0,n){
		ll d; cin>> d;
		mp[d] = i+1;
		//cout << d << " " << i+1 << "!\n";
		dias[i] = d;
	}
	repl(i,0,m){
		repl(j,0,v[i].size()){
			//cout << v[i][j] << "-";
			maxis[i] = max(maxis[i],mp[v[i][j]]);
		}
		//cout << maxis[i] << "???\n";
	}
	map<ll,ll> mp1;
	//print(maxis);
	repl(i,0,m){
		mp1[maxis[i]]++;
	}
	ll acu = 0ll;
	repl(i,0,n){
		acu+=mp1[mp[dias[i]]];
		cout << acu << "\n";
	}

}	

int main() {
   	init_code();
   	fast_io;

  	int t = 1;
   // cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
  
