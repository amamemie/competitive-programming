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

void solve(){
	ll n; cin >> n;
	string uwu; cin >> uwu;
	stack<pair<char, ll>> p;
	p.push({'@',-1});
	ll ans = 0ll;
	repl(i,0,n){
		if(uwu[i] == '_'){
			if(p.top().f == '('){
				ans+= abs(i - p.top().s);
				p.pop();
				uwu[i] = ')';

			}
			else if(p.top().f == '_'){
				ans+= abs(i - p.top().s);
				uwu[p.top().s] = '(';
				uwu[i] = ')';
				p.pop();
			}
			else{
				p.push({uwu[i],i});
			}
			//cout << i << " " << p.top().f << "!!!\n";

		}
		else if(uwu[i] == ')'){
			if(p.top().f == '_'){
				ans+= abs(i - p.top().s);
				uwu[p.top().s] = '(';
				p.pop();
			}
			else if(p.top().f == '('){
				ans+= abs(i - p.top().s);
				p.pop();
			}
			else{
				p.push({uwu[i],i});
			}
		}
		else{
			//cout << i << " " << p.top().f << "???\n";
			p.push({uwu[i],i});
		}
	}
	cout << ans << "\n";

	
}	

int main() {
   	init_code();
   	//make();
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