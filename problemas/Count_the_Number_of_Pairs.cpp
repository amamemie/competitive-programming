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
const ll mod = 1e9 + 7;

void solve(){
	ll n,k; cin >> n >> k;
	string uwu; cin >> uwu;
	map<char,queue<ll>> mp;
	repl(i,0,n)mp[uwu[i]].push(i);
	ll ans = 0ll;
	repl(i,0,26){
		char x = (char)'a'+i;
		//cout << x << "\n";
		char y = toupper(x);
		//cout << x << y << "\n";
		while(!mp[x].empty() and !mp[y].empty()){
			mp[x].pop();
			mp[y].pop();
			ans++;
		}
	}
	for(auto u : mp){
		char x = u.f;
		while(mp[x].size()>= 2 and k > 0){
			//cout << x << "!\n"; 
			mp[x].pop();
			mp[x].pop();
			k--;
			ans++;
		}
	}
	cout << ans << "\n";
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
Dios tuvo misericordia de un pecador como yo
*/
  	