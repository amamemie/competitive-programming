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
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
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
ll h,w;
string mat[1000];
void solve(){
	ll n, m; cin >> n >> m;
	std::vector<string> v(n);
	repl(i,0,n) cin >> v[i];
	std::vector<ll> vis(n,0);
	sort(v.begin(),v.end());
	bool sw = false;
	do{
		bool ok = true;
		std::vector<string> w = v;
		repl(i,0,n-1){
			ll ans = 0ll;
			repl(j,0,m){
				ans+=(w[i][j] != w[i+1][j]);
			}
			if(ans > 1){
				ok = false;
			}
		}
		if(ok){
			sw = true;
		}
	}while(next_permutation(v.begin(),v.end()));
	if(sw){
		cout << "Yes\n";
	}
	else{
		cout << "No\n";
	}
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