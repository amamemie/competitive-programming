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
ll s, m;
map<ll,ll> mp;
bool ok(ll mid){
	ll temp = s;
	repl(i,0,63){
		ll j = 63-i-1;
		if(m&(1ll<<j)){
			ll can = min(mid,temp / (1ll<<j));
			temp-= can * (1ll<<j);
		}
	}
	if(temp == 0) return 1;
	return 0;
}
void solve(){
	cin >> s >> m;
	if(s == m){
		cout << "1\n";
	}
	else if(m == 1){
		cout << s << "\n";
	}
	else{
		mp.clear();
		ll aux = s;
		repl(i,0,63){
			ll j = 63-i-1;
			if(m&(1ll<<j)){
				ll can = s / (1ll<<j);
				s-= can * (1ll<<j);
				mp[(1ll<<j)] = can;
			}
		}
		ll sum = 0ll;
		for(auto x : mp){
			sum+= x.f * x.s;
			//cout << x.f << " " << x.s << "\n";
		}
		if(sum == aux){
			s = aux;
			ll L = 0ll;
			ll R = s;
			while(R- L > 1){
				ll mid = (R+L)/2;
				if(ok(mid)){
					cout << R << "\n";
					R = mid;
				}
				else{
					L = mid;
				}
			}
			cout << R << "\n";
		}
		else{
			cout << "-1\n";
		}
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