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
bool ok(ll mid, ll q){
	ll sum = mid * (mid+1)/2;
	return (sum <= q);
}
void solve(){
	ll q; cin >> q;
	repl(i,0,q){
		ll x; cin >> x;
		ll L = 0ll;
		ll R = 100000;
		while(R-L > 1){
			ll mid = (R+L)/2;
			if(ok(mid,x)){
				L = mid;
			}
			else{
				R = mid;
			}
		}
		//cout << L << "\n";
		ll j = 1ll;
		L = L *(L+1)/2;
		while(L < x){
			L++;
			j++;
		}
		
		cout << j << "\n";
	}

}	

int main() {
   	init_code();
   	fast_io;

  	int t = 1;
    //cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
 