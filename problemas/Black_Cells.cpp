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
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	ll mini = LLONG_MAX;
	if(n&1){
		queue<ll> q;
		repl(i,0,n-1){
			repl(j,0,n){
				q.push(v[j]);
				if(j == i){
					q.push(v[j]+1);
				}
			}
			std::vector<ll> act;

			while(!q.empty()){
				act.pb(q.front());
				q.pop();
			}

			if(act.size()%2 == 0){
				ll ans = 1ll;
				for (int k = 0; k < act.size(); k+=2)
				{
					ll uwu = abs(act[k] - act[k+1]);	
					ans = max(uwu,ans);		
				}
				mini = min(ans,mini);
			}			
		}
		//cout << mini << "\n";
		std::vector<ll> w(n+1);
		w[0] = v[0]-1;
		repl(i,0,n)w[i+1]=v[i];
		//print(w);
		std::vector<ll> m(n+1);
		repl(i,0,n) m[i] = v[i];
		m[n] = v[n-1]+1;
		//print(m);
		ll ans = 1ll;
			for (int k = 0; k < w.size(); k+=2)
			{
				ll uwu = abs(w[k] - w[k+1]);	
				ans = max(uwu,ans);		
			}
		mini = min(ans,mini);
		ans = 1ll;
			for (int k = 0; k < m.size(); k+=2)
			{
				ll uwu = abs(m[k] - m[k+1]);	
				ans = max(uwu,ans);		
			}
		mini = min(ans,mini);

		if(mini == LLONG_MAX) mini = 1;
		cout << mini << "\n";
	}
	else{
		ll ans = 1ll;
		for (int i = 0; i < n; i+=2)
		{
			ll uwu = abs(v[i] - v[i+1]);	
			ans = max(uwu,ans);		
		}
		cout << ans << "\n";
	}
	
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