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
	std::vector<pair<ll, string>> v(n);
	repl(i,0,n){
		cin >> v[i].s;
		v[i].f = v[i].s.size();
	}
	sort(v.begin(),v.end());
	std::vector<string> res(n);
	std::vector<set<string>> subs(n);
	repl(i,0,n){
		ll j = n-i-1;
		repl(k,0,v[j].s.size()){
			string cur = "";
			repl(p,k,v[j].s.size()){
				cur+=v[j].s[p];
				subs[j].insert(cur);
			}
		}
	}

	repl(i,1,n){
		ll j = n-i-1;
		if(!subs[j+1].count(v[j].s)){
			cout << "NO\n";
			return;
		}
	}
	cout << "YES\n";
	repl(i,0,n){
		cout << v[i].s << "\n";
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