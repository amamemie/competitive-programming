#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 	
const int MOD = 1000000000 + 7;
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
	ll n,x;
	cin >> n >> x;
	vl v(n);
	repl(i,0,n) cin >> v[i];
	map<ll,ll> mp;
	repl(i,0,n){
		if(v[i] != -1) mp[v[i]]++;
	}
	ll ini = -1ll;
	repl(i,0,n){
		if(mp[x] <= 0) break;
		if(v[i] != -1){
			v[i] = x;
			mp[x]--;
		}
		ini = i;
	}
	ini++;
	vector<ii> ocu;
	for(auto xx : mp){
		ocu.pb({xx.s,xx.f});
	}	
	sort(all(ocu));
	repl(i,0,ocu.size()){
		if(ocu[i].s == x) continue;
		ll can = ocu[i].f;
		ll num = ocu[i].s;
		bool sw = false;
		repl(j,ini,n){
			if(can <= 0) break;
			if(v[j] != -1){
				v[j] = num;
				can--;
				ini = j;
			}
			sw = true;
		}
		if(sw) ini++;
	}
	map<ll,ll> uwu;
	repl(i,0,n){
		if(v[i] == -1){
			ll maxi = -1ll;
			ll y = 0ll;
			for(auto xx : uwu){
				if(maxi < xx.s){
					maxi = xx.s;
					y = xx.f;
				}
			}
			for(auto xx : uwu){
				if(maxi == xx.s and xx.f != y){
					y = 0;
					break;
				}
			}
			v[i] = y;
		}
		else{
			uwu[v[i]]++;
		}
	}
	map<ll,ll> owo;
	repl(i,0,n){
		if(v[i] != 0) owo[v[i]]++;
	}
	ll tag = owo[x];
	for(auto xx : owo){
		if(xx.s >= tag and xx.f != x){
			cout << "NO\n";
			return;
		}
	}
	cout << "YES\n";


}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo tener frío, entonces, por favor, quítame el deseo de sentir calor.
*/