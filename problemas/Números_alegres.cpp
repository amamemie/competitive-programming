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
vector<ll> v;
bool ok(ll x){
	ll ant = x%10;
	while(x){
		ll y = x%10;
		x/=10;
		ll dif = abs(ant-y);
		if(dif > 1) return false;
		ant = y;
	}
	return true;
}
void make(){
	ll ini = 0ll;
	ll c = 0ll;
	while(c < 10000){
		ini++;
		if(ok(ini)){
			c++;
			v.pb(ini);
		}
	}
	cout << v.size() << "\n";
}
void solve(){
	ll n; cin >> n;
	//cout << v[n-1] << "\n";

}	

int main() {
   	init_code();
   	fast_io;
   	make();
  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/