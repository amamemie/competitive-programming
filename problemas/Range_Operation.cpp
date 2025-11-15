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
	ll n; cin >> n;
	vl v(n);
	ll ans = 0ll;
	vl suf(n);
	ll acu = 0ll;
	bool sw = 0;
	repl(i,0,n){
		cin >> v[i];
		ans += v[i];
		if(v[i] == 0){
			sw = 1;
		}
	}	
	ll cur = ans;
	repl(i,0,n){
		ll j = n-i-1;
		acu +=v[j];
		suf[j] = acu;
	}

	repl(i,0,n){
		ll j = i+1;
		if(2*j > v[i]){
			if(cur-v[i]+(2*j)>= ans){
				ans = cur-v[i]+(2*j);	
			}
		}
		ll uwu = (n-i)*(j+n);
		if(cur-suf[i]+uwu >= ans){
			ans = cur-suf[i]+uwu;
		}
	}

	repl(i,0,n-1){
		ll sum = v[i]+v[i+1];
		ll num = 2 * (i+1+i+2);
		ans = max(ans, cur-sum + num);
	}



	cout << ans << "\n";
}
 

// n^2 no entra 
// 1) entonces iterar n veces con las posibles sumas resultantes de l + r
// 2) se puede volver n * log(n)? 
// 3) BS???
// 4) sliding window?
// 5) two pointer
int main() {
    init_code();
   	fast_io;
    int t = 1;
    cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/
