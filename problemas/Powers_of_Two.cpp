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

string tobit(ll x) {
    string a(64, '0'); 
    for (int i = 63; i >= 0; --i) {
        if (x & 1) a[i] = '1';
        x >>= 1;
    }
    reverse(a.begin(),a.end());
    return a;
}

void solve(){
	ll x, y; cin >> x >> y;
	string ans = tobit(x);
	//cout << ans << "\n";
	ll mini = 0ll;
	ll maxi = x;
	ll c = 1ll;
	queue<ll> q;
	repl(i,0,ans.size()){
		mini+=(ans[i] == '1');
		if(ans[i] == '1')q.push((1ll<<i));
	}
	if(mini <= y and y <= maxi){
		cout << "YES\n";
		while(q.size() != y){
			ll x = q.front();
			q.pop();
			if(x != 1){
				q.push(x/2);
				q.push(x/2);
			}
			else{
				q.push(1);
			}
		}

		std::vector<ll> res;
		while(!q.empty()){
			res.pb(q.front());
			q.pop();
		}
		sort(res.begin(),res.end());
		print(res);



	}
	else{
		cout << "NO\n";
	}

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
Me quieren hundir, pero no saben que la mierda flota.
*/