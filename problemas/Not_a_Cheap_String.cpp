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
	string uwu; cin >> uwu;
	ll n; cin >> n;
	map<ll,ll> mp;
	ll sum = 0ll;
	repl(i,0,26) mp[i] = 0;
	repl(i,0,uwu.size()){
		//cout <<uwu[i]-'a';
		mp[uwu[i]-'a']++;
		//cout << uwu[i] - 'a' + 1 << "\n";
		sum+=(uwu[i] - 'a') + 1;
	}
	if(sum <= n){
		cout << uwu << "\n";
		return;
	}
	repl(i,0,26){
		bool ok = false;
		ll val = 26 - i - 1;
		ll acu = 0ll;
		//cout << val << " " << mp[val] << "\n";
		repl(j,0,mp[val]){
			//cout << val << "???\n";
			acu++;
			sum-=(val+1);
			if(sum <= n){
				ok = true;
				break;
			}
		}
		mp[val]-=acu;
		
		if(ok) break;
	}
	repl(i,0,uwu.size()){
		if(mp[uwu[i] - 'a'] > 0){
			cout << uwu[i];
			mp[uwu[i]-'a']--;
		}
	}
	cout << "\n";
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