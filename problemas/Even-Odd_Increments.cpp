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

void solve(){
	ll n,q; cin >> n >> q;
	std::vector<ll> v(n);
	ll odd = 0ll;
	ll even = 0ll;
	ll uwu = 0ll;
	ll owo = 0ll;
	repl(i,0,n){
		cin >> v[i];
		if(v[i]&1){
			odd+=v[i];
			uwu++;
		}
		else{
			even+=v[i];
			owo++;
		}
	}
	repl(i,0,q){
		ll x, y; cin >> x >> y;
		if(x&1){

			if(y&1){
				even+=odd+(uwu*y);
				owo+=uwu;
				uwu = 0ll;
				odd=0ll;
			}
			else{
				odd+=uwu*y;
			}
		}
		else{
			if(y&1){
				odd+=even+(owo*y);
				uwu+=owo;
				owo = 0ll;
				even = 0ll;

			}
			else{
				even+=owo*y;
			}
		}
		cout << odd+even << "\n";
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
*/