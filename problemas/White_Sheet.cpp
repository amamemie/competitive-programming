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
	std::vector<pair<ll,ll>> p1(3);
	std::vector<pair<ll,ll>> p2(3);
	ll j = 0ll;
	repl(i,0,3){
		ll a,b,c,d;
		cin>>a>>b>>c>>d;
		p1[i] = {a,b};
		p2[i] = {c,d};
	}
	ll b = p2[0].f - p1[0].f;
	ll a = p2[0].s - p1[0].s;
	cout << a * b << "\n";
	ll dis1 = p1[0].f + p1[0].s;
	ll dis2 = p1[2].f + p1[2].s;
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
 