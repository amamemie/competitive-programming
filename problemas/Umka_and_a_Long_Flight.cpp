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
ll fuck[50];
void make(){
	fuck[0] = 1;
	fuck[1] = 1;
	repl(i,2,50){
		fuck[i] = fuck[i-1] + fuck[i-2];
	}
}
bool check(ll x, ll y, ll n){
	if(n == 1) return true;
	ll altura = fuck[n];
	ll ancho = fuck[n+1];
	if(y > altura){
		//cout << "si " << altura << "\n";
		return check(ancho - y + 1,x,n-1);
		
	}
	if(y <= ancho-altura){
		return check(ancho-altura - y + 1,x,n-1);
	}
	return false;
}
void solve(){
	ll n,x,y; cin >> n >> x >> y;
	ll altura = fuck[n];
	ll ancho = fuck[n+1];
	if(check(x,y,n)){
		cout << "YES\n";
	}
	else{
		cout << "NO\n";
	}
}	


int main() {
   	init_code();
   	fast_io;
  	int t = 1;
  	make();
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