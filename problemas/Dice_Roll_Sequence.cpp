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
const int N = 1e18;
const ll mod = 998244353;
ll n,k;
void solve(){
	cin >> n;
	vector<ll> uwu(n);
	repl(i,0,n) cin >> uwu[i];

	vector<ll> unu(7, N), dos(7, N);

	repl(x,1,7){
		unu[x] = (uwu[0] != x);
	}
	repl(i,1,n){
		repl(j,1,7) dos[j] = N;
		repl(prev,1,7){
			if(unu[prev] == N) continue;
			repl(cur,1,7){
				if(cur == prev) continue;
				if(cur + prev == 7) continue;
				ll tres = unu[prev] + (uwu[i] != cur);
				dos[cur] = min(dos[cur], tres);
			}
		}
		unu = dos;
	}

	ll ans = N;
	repl(x,1,7) ans = min(ans, unu[x]);

	cout << ans << "\n";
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