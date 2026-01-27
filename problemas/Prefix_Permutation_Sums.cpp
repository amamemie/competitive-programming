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
const int N = (3*(1e5))+10;
const ll mod = 998244353;

void solve(){ 	
	ll n; cin >> n;
	std::vector<ll> v(n-1);
	repl(i,0,n-1) cin >> v[i];
	ll sum = n * (n+1) / 2;
	set<ll> st;
	ll ant = 0ll;
	ll cont = 0ll;
	repl(i,0,n-1){
		ll x = v[i] - ant;
		if(x > n){
			cont++;
		}
		else{
			if(st.count(x)){
				cont++;
			}
			st.insert(x);
		}
		ant = v[i];
	}
	ll x = sum - ant;
	if(x > n){
		cont++;
	}
	else{
		if(st.count(x)){
			cont++;
		}
		st.insert(x);
	}
	if(cont == 0){
		cout << "YES\n";
	}
	else if(cont == 1){
		set<ll> setsito;
		ll num = 0ll;
		ant = 0ll;
		repl(i,0,n-1){
			ll x = v[i] - ant;
			if(x > n){
				num = x;
				break;
			}
			else{
				if(setsito.count(x)){
					num = x;
					break;
				}
				setsito.insert(x);
			}
			ant = v[i];
		}
		ll x = sum - v[n-2];
		if(x > n){
			num = x;
		}
		else{
			if(setsito.count(x)){
				num = x;
			}
			setsito.insert(x);
		}
		ll uwu = num / 2;
		ll owo = num - uwu;
		if(max(uwu,owo) > n){
			cout << "NO\n";
		}
		else{
			repl(i,1,num){
				ll a = i;
				ll b = num-i;
				if(!st.count(a) and !st.count(b) and a!=b and a <= n and b <= n){
					cout << "YES\n";
					return;
				}
			}
			cout << "NO\n";
		}
	}
	else{
		cout << "NO\n";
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
  