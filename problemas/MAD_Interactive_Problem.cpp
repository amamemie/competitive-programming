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
    freopen("output.txt", "w", stdout);
    #endif 
}

void solve(){
	ll n; cin >> n;
	vl ans(2*n,0);
	vl res;
	vl check;
	res.pb(0);
	repl(i,1,2*n){
		vl pre;
		repl(j,0,i+1){
			if(ans[j] == 0){
				pre.pb(j+1);
			}
		}
		cout << "? " << pre.size();
		repl(j,0,pre.size()) cout << " " << pre[j];
		cout << "\n";
		cout.flush();
		ll x; cin >> x;
		if(x != 0){
			ans[i] = x;
			check.pb(i+1);
		}
		else{
			res.pb(i);
		}
	}
	repl(i,0,n){
		vl pre;
		cout << "? " << check.size()+1;
		repl(j,0,check.size()) cout << " " << check[j];
		cout << " " << res[i]+1;
		cout << "\n";
		cout.flush();
		ll x; cin >> x;
		ans[res[i]] = x;
	}
	cout << "!";
	repl(i,0,2*n) cout << " " << ans[i];
	cout << "\n";
	cout.flush();
}
 
int main() {
   // init_code();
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
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/