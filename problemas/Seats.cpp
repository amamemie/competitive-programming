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
const int N = 1e5 + 10;
const ll mod = 998244353;

void solve(){
	ll n; cin >> n;
	string uwu; cin >> uwu;
	if(n == 1){
		cout << "1\n";
		return;
	}
	ll ans = 0ll;
	repl(i,0,n) ans+=uwu[i] == '1';
	if(ans == 0){
		ll c = 1ll;
		repl(i,0,n)
		{
			if(uwu[i] == '0'){
				c++;
			}
			if(c == 3){
				uwu[i] = '1';
				c=0;
				ans++;
			}
			
		}
		if(c >= 2){
			ans++;
		}
		cout << ans << "\n";
		return;
	}
	//print(uwu);
	ll ini = 0ll;
	repl(i,0,n){
		if(uwu[i] == '1'){
			ini = i;
			break;
		}
		
	}
	ll c = 0ll;
	for (int i = ini; i >= 0; --i)
	{
		if(uwu[i] == '0'){
			c++;
		}
		if(c == 3){
			uwu[i] = '1';
			c=0;
			//ans++;
		}
		
	}
	if(c >= 2){
		uwu[0] = '1';
	}
	ll cur = 0ll;
	ll owo = 0ll;
	ll p = 0ll;
	repl(i,0,n){
		if(uwu[i] == '1'){
			p = i;
			owo+=cur/3;
			cur = 0ll;
		}
		else{
			cur++;
			//cout << i << "\n";
		}
	}
	c = 0ll;
	repl(i,p,n)
	{
		if(uwu[i] == '0'){
			c++;
		}
		if(c == 3){
			uwu[i] = '1';
			c=0;
			//ans++;
		}
		
	}
	if(c >= 2){
		uwu[n-1] = '1';
	}
	ans = 0ll;
	repl(i,0,n) ans+=uwu[i] == '1';

	cout << ans+owo << "\n";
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
  	