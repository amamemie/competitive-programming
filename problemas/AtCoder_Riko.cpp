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

void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	sort(v.begin(),v.end());
	ll tag = v[0] + v[n-1];
	bool sw = true;
	repl(i,0,n){
		if(i != n-i-1){
			ll sum = v[i] + v[n-i-1];
			if(sum != tag){
				sw = false;
			}
		}
		else{
			if(v[i] != tag)
				sw = false;
		}
	}
	std::vector<ll> ans;
	if(sw)ans.pb(tag);
	sw = true;
	tag = v[n-1];
	ll fin = n;
	repl(i,0,n){
		if(v[i] == tag){
			fin = i;
			break;
		}
	}
	repl(i,0,fin){
		if(i != fin-i-1){
			ll sum = v[i] + v[fin-i-1];
			if(sum != tag){
				sw = false;
			}
		}
		else{
			if(v[i] != tag)
				sw = false;
		}
	}
	if(sw) ans.pb(tag);
	sort(ans.begin(),ans.end());
	print(ans);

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