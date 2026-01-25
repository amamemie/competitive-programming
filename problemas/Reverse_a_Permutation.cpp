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

void solve(){ 	
	ll n;
	cin >>n;
	ll sum = 0ll;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i], sum+=v[i];
	ll p = -1ll;
	repl(i,0,n){
		ll x = n-i;
		if(v[i] != x){
			break;
		}
		p = i;
	}
	//cout << p <<"\n";
	ll pp=0ll;
	ll maxi =0ll;
	repl(j,0,n){
		ll i = n-j-1;
		if(v[i] > maxi and i > p){
			maxi = v[i];
			pp = i;
		}
	}
	reverse(v.begin()+p+1, v.begin()+pp+1);
	print(v);
	
	
	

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
*/
  