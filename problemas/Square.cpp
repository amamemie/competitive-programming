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
	vp v(4);
	repl(i,0,4){
		cin >> v[i].F;
		cin >> v[i].S;
	}
	//pares(v);
	ll ans = 0;
	ll h = 0ll;
	ll w = 0ll;
	ll cont = 0ll;
	repl(i,0,4){
		repl(j,i,4){
			if(v[i].F != v[j].F){
				h = abs((v[i].F) - (v[j].F));
				break;
			}
		}
	}
	repl(i,0,4){
		repl(j,i,4){
			if(v[i].S != v[j].S){
				w = abs((v[i].S) - (v[j].S));
				break;
			}
		}
	}
	papu(h*w);

}		

int main() {
	init_code();
	papucasos(t)
    {
        solve();
    }

    return 0;
}
