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
	ll n,d; cin >> n >> d;
	priority_queue< pair<ll,ll>, vector<pair<ll,ll>>, greater<pair<ll,ll>>> pq;
	std::vector<ll> a(n);
	std::vector<ll> b(n);
	repl(i,0,n) cin >> a[i];
	repl(i,0,n) cin >> b[i];
	repl(i,0,n){
		pq.push({i,a[i]});
		ll cur = b[i];
		while(!pq.empty() and cur > 0){
			auto x = pq.top(); pq.pop();
		    ll uwu =min(x.s, cur);
		    x.s -=uwu;
		    cur -=uwu;

		    if(x.s > 0){
		        pq.push(x);
		        break;
		    }
		}
		// if(i == 2){
		// 	while(!pq.empty()){
		// 		pair<ll,ll> x = pq.top();
		// 		pq.pop();
		// 		cout << x.f << " " << x.s << "!\n";
		// 	}
		// 	cout << "---\n";
		// }
		while(!pq.empty() and i - pq.top().f>= d){
	        pq.pop();
	    }
			
	}
	ll ans = 0ll;
	while(!pq.empty()){
		auto x = pq.top();
		//cout << x.s << "!\n";
		pq.pop();
		ans+=x.s;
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
*/ 