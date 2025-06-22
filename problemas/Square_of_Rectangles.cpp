#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define rev(i,a,b) for(long long i = a; i >= b; i--)
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).end(), (x).begin()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
#define RAYA cout<<"----------------------\n"
using namespace std;

typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;
 
const int MOD = 1000000000 + 7;
const int N = 500;
const int oo = 1e9 + 7;

void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 

}
void solve() {
	vp v;
	ll area = 0ll;
	repl(i,0,3){
		readl(a);
		readl(b);
		area+=a*b;
		v.pb({a,b});
	}
	ll maxi = max(v[0].F,v[0].S);
	ll x = sqrt(area);
	if(x*x != area){
		papu("NO");
	}
	else{
		if(x != maxi){
			papu("NO");
			return;
		}
		bool sw = false;
		bool u = true;
		ll acu = 0ll;
		repl(i,0,3){
			acu+=v[i].S;
			if(v[i].F != x){
				u = false;
				break;
			}
		}
		if(u){
			if(acu == x){
				papu("YES");
				return;
			}
		}
		u = true;
		acu = 0ll;
		repl(i,0,3){
			acu+=v[i].F;
			if(v[i].S != x){
				u = false;
				break;
			}
		}
		if(u){
			if(acu == x){
				papu("YES");
				return;
			}
		}
		u = true;
		ll p = v[0].F;//a
		ll q = v[0].S;//b
		ll maxi = max({v[1].F,v[2].F});
		ll maxj = max({v[1].S,v[2].S});
		if(p == q + v[1].S and v[1].F + v[2].F == p){
			papu("YES");
			return;
		}
		if(q ==  p + v[1].F and v[1].S + v[2].S == q){
			papu("YES");
			return;
		}
		papu("NO");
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