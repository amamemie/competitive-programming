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
const int N = 500 + 10;
const ll mod = 998244353;

void solve(){
	ll n; cin >> n;
	string uwu; cin >> uwu;
	ll a = 0ll;
	ll b = 0ll;
	ll p = n;
	ll q = n;
	repl(i,0,n){
		ll j= n-i-1;
		a+=uwu[i] == 'T';
		b+=uwu[i] == 'A';
		if(uwu[i] == 'T') p=i;
		if(uwu[i] == 'A') q=i;
	}
	if(a > b){
		cout << "T\n";
	}
	else if(a < b){
		cout << "A\n";
	}
	else{
		if(p < q){
			cout << "T\n";
		}
		else{
			cout << "A\n";
		}
	}
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   //	cin >> t;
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
  	