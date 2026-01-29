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
ll v[N];

void solve(){
	ll n,m; cin >> n >> m;
	string uwu; cin >> uwu;
	string owo; cin >> owo;
	ll i = 0ll;
	ll j = 0ll;
	bool sw = false;
	ll ans1 = LLONG_MAX;
	repl(i,0,n-m+1){
		string cur = "";
		repl(j,0,m){
			cur+=uwu[j+i];
		}
		//cout << cur << "\n";
		if(cur == owo){
			if(i == 0 or i == n-m){
				ans1 = min(1ll,ans1);
			}
			else{
				ans1 = min(2ll,ans1);
			}
		}
	}
	ll ans = 0ll;
	while(i < n and j < m){
		if(uwu[i] == owo[j]){
			i++;
			j++;
			if(sw){
				sw = false;
				ans++;
			}
		}
		else{
			i++;
			sw = true;
		}
	}
	if(j == m){
		if(i < n){
			ans++;
		}
		cout << min(ans,ans1) << "\n";
	}
	else{
		cout << "-1\n";
	}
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
*/
  	