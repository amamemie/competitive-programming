#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define all(x) (x).begin(), (x).end()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" 
#define skibi_sigma ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<"-"<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<ll, ll> ii;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;

 
const int MOD = 1000000000 + 7;
const int N = 1e4 + 1;
const int oo = 1e9 + 7;

void init_code(){
	 skibi_sigma;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 

}

void solve() {
	readl(n);
	readl(m);
	vl v(n);
	vl w(m);
	repl(i,0,n){
		cin >> v[i];
	}
	repl(i,0,m){
		cin >> w[i];
	}
	sort(all(v));
	sort(all(w));

	ll i = 0ll;
	ll ix = n-1ll;
	ll j = 0ll;
	ll jx = m-1ll;
	while(){
		ll uwu = abs(v[i]-w[j]);
		ll owo = abs(v[i]-w[jx]);
		ll ewe = abs(v[ix]-w[j]);
		ll iwi = abs(v[ix]-w[]);

	}
}		

int main() {
	init_code();
	papucasos(t)
    {
        solve();
    }

    return 0;
}
