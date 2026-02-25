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
string tobit(ll x){
	string res(31,'0');
	repl(i,0,31){
		if(x&(1<<i))res[i] = '1';
	}
	return res;
}
pair<ll,ll> fuck(ll x, ll y){
	ll p = x; ll q = 0ll; ll ans = abs(y-q);
	pair<ll,ll> res = {p,q};
	string uwu = tobit(x);
	string owo = tobit(y);
	//si q < y
	// cout << uwu << "\n";
	// cout << owo << "\n";
	
	repl(i,0,31){
		ll cur = 0ll;
		repl(j,0,i){
			if(uwu[j] == '0'){
				cur+=(1ll<<j);
			}
		}
		repl(j,i+1,31){
			if(owo[j] == '1' and uwu[j] == '0'){
				cur+=(1ll<<j);
			}
		}
		//cout << cur << " " << i << "\n";
		ll ope = abs(cur - y);
		if(ope < ans){
			ans = ope;
			res = {p,cur};
		}

		if(uwu[i] == '0'){
			ll act = (1ll<<i);
			repl(j,i+1,31){
				if(owo[j] == '1' and uwu[j] == '0'){
					act+=(1ll<<j);
				}
			}
			ll ope = abs(act - y);
			if(ope < ans){
				ans = ope;
				res = {p,act};
			}
		}
	}
	// cout << tobit(q) << "\n";
	// cout << q << "\n";

	return res;
}
void solve(){
	ll x, y; cin >> x >> y;
	auto a = fuck(x,y);
	auto b = fuck(y,x);
	if(abs(x-a.f) + abs(y-a.s) > abs(x-b.s) + abs(y-b.f)){
		cout << b.s << " " << b.f << "\n";
	}
	else{
		cout << a.f << " " << a.s << "\n";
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
Dios tuvo misericordia de un pecador como yo.
*/ 