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
ll fuck(ll x){
	ll sum = 0ll;
	while(x){
		sum+=x%10;
		x/=10;
	}
	return sum;
}
void solve(){
	ll x; cin >> x;
	ll f = fuck(x);
	ll ff = fuck(f);
	if(ff == f){
		cout << "0\n";
	}
	else{
		priority_queue<pair<ll,ll>> pq;
		ll xx = x;
		std::vector<ll> v;
		ll sum = 0ll;
		while(x){
			sum+=x%10;
			v.pb(x%10);
			x/=10;
		}
		repl(i,0,v.size()){
			pq.push({v[i],-i});
		}
		ll ans = 0ll;
		//cout << pq.top().s << "\n";
		while(!pq.empty() and sum >= 10){
			auto u = pq.top();
			pq.pop();
			ll uu = u.f;
			sum-=uu;
			u.s = u.s*-1;
			if(u.s == (v.size()-1)){
				sum++;
			}
			ans++;
			//cout << u.s*-1 << "\n";
		}
		cout << ans << "\n";
		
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
Dios tuvo misericordia de un pecador como yo.
*/ 