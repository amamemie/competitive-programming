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
	// ll n,m,h;
	// cin>>n>>m>>h;
	// vector<ll> v(n);
	// vector<ll> o(n);
	// vector<ll> acu(n);
	// map<ll,vector<ll>> mp;
	// repl(i,0,n) cin >> v[i], o[i] = v[i];
	// ll j = 0ll;
	// mp[j] = acu;
	// repl(i,0,m){
	// 	ll b,c;
	// 	cin>>b>>c;
	// 	b--;
	// 	v[b]+=c;
	// 	acu[b]+=c;
	// 	if(v[b] - mp[j][b] > h){
	// 		mp[i] = acu;
	// 		j = i;
	// 	}
	// 	//cout << b << c << "\n";
	// }
	// repl(i,0,n){
	// 	cout << v[i] -mp[j][i] << " ";
	// }
	// cout << "\n";
	ll n,m,h;
	cin>>n>>m>>h;
	std::vector<ll> v(n);
	std::vector<ll> o(n);
	queue<ll> q;
	repl(i,0,n) cin >> v[i],o[i]=v[i];
	repl(i,0,m){
		ll b,c; cin>>b>>c;
		b--;
		v[b]+=c;
		if(v[b] > h){
			v[b] = o[b];
			while(!q.empty()){
				ll x = q.front();
				q.pop();
				v[x] = o[x];
			}
		}
		else{
			q.push(b);
		}
	}

	print(v);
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
*/
 
 