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
	ll n,k; cin >> n >> k;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	map<ll,ll> mp;
	map<ll,priority_queue<ll>> mp1;
	ll cont = 0ll;
	repl(i,0,n){
		cont++;
		mp[v[i]] = cont%k;
		mp1[cont%k].push(-v[i]);
		//cout << cont% k << "\n";
	}
	//cout << mp1[1].top() << "\n";
	ll mini = -1l;
	cont = 0ll;
	repl(i,0,n){
		cont++;
		//cout << -mp1[cont%k].top() << "\n";
		if(mini <= -mp1[cont%k].top()){

			mini = -mp1[cont%k].top();
			mp1[cont%k].pop();
		}
		else{
			cout << "No\n";
			return;
		}
	}
	cout << "Yes\n";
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