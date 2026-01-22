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
const ll mod = (1e9)+7;
ll n,m,k; 
vector<ll> v;
bool ok(ll mid){
	ll cont = 1ll;
	ll cur = k;
	std::vector<ll> w = v;
	repl(i,mid,n){
		if(w[i] <= cur){
			cur-=w[i];
		}
		else{
			cont++;
			cur = k-w[i];
		}
	}
	return cont <= m;
}
void solve(){ 	
	cin>>n>>m>>k;
	v.resize(n);
	repl(i,0,n) cin >> v[i];
	ll l = -1ll;
	ll r = n;
	while(r - l > 1){
		ll mid = (r+l)/2;
		if(ok(mid)){
			r = mid;
		}
		else{
			l = mid;
		}
	}
	cout << n - r << "\n";
}	

int main() {
   	init_code();
   	fast_io;

  	int t = 1;
   // cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
  
