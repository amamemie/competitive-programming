#include<bits/stdc++.h>
#include <cmath>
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
const int N = (3*(1e5))+10;
const ll mod = 998244353;
ll n;
vector<ll> v;
ll mcd(ll a, ll b) {
    a = abs(a);
    b = abs(b);
    while (a != 0) {
        ll r = b % a;
        b = a;
        a = r;
    }
    return b;
}

void solve(){
	cin >> n;
	v.resize(n);
	ll maxi = 0ll;
	repl(i,0,n) cin >> v[i], maxi = max(maxi,v[i]);
	ll sum = 0ll;
	vector<ll> w;
	repl(i,0,n){
		ll x = maxi - v[i];
		sum+=x;
		if(x != 0){
			w.pb(x);
		}
	}
	ll y = w[0];
	repl(i,1,w.size()){
		ll x = w[i];
		y = mcd(y,x);
	}

	cout << sum/y << " " << y << "\n";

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
*/
 