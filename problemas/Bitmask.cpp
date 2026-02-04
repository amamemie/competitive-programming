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
string to_bit(ll n){
	string res(60,'0');
	ll p = 0ll;
	while(n){
		if(n&1){
			res[p] = '1';
		}
		p++;
		n/=2;
	}
	return res;
}
void solve(){
	string uwu; cin >> uwu;
	ll n; cin >> n;
	reverse(uwu.begin(),uwu.end());
	repl(i,uwu.size(),60){
		uwu+="0";
	}
	string owo = to_bit(n);
	ll m = 0ll;
	repl(i,0,60){
		if(uwu[i] == '1'){
			m+=(1ll<<i);
		}
	}
	if(m > n){
		cout << "-1\n";
	}
	else{
		// cout << uwu << "\n";
		// cout << owo << "\n";
		ll a = 0ll;
		ll b = 0ll;
		repl(i,0,60){
			ll j = 60-i-1;
			if(owo[j] == '1'){
				a+=(1ll<<j);
			}
			if(uwu[j] == '1'){
				b+=(1ll<<j);
			}
			else if(uwu[j] == '?'){
				ll aux = (1ll<<j);
				if(b + aux <= a){
					//owo[j] = '1'
					b+=aux;
				}
			}
		}

		cout << b << "\n";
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