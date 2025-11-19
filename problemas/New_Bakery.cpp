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
ll n,a,b;
bool ok(ll mid, ll ini){
	ll uwu = b * (b+1ll)/2ll;
	ll owo = (b-mid) * ((b-mid)+1ll)/2ll;
	uwu = uwu - owo;
	ll ope = uwu + ((n-mid)*a);
	//cout << ope << "!!!\n";
	return ope > ini;
}
void solve(){
	cin >>n>>a>>b;
	ll L = 0ll;
	ll R = min(n,b)+1;
	ll ini = n*a;
	if(b < a){
		cout << n*a<< "\n";
		return;
	}
	while(R-L>1){
		ll mid = (R+L)/2ll;
		if(ok(mid,ini)){
			//cout << mid << "@@@\n";
			L = mid;
			ll uwu = b * (b+1ll)/2ll;
			ll owo = (b-mid) * ((b-mid)+1ll)/2ll;
			uwu = uwu - owo;
			ini = uwu + ((n-mid)*a);
		}
		else{
			R = mid;
		}
	}

	cout << ini << "\n";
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
*/