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
ll n, m;
string mat[1010];
string res[1010];
ll get(ll x, ll y){
	ll mini = LLONG_MAX;
	ll cont = 0ll;
	repl(i,y,m){
		if(mat[x][i] == '.'){
			break;
		}
		cont++;
	}
	mini = min(cont,mini);
	cont = 0ll;
	repl(i,x,n){
		if(mat[i][y] == '.'){
			break;
		}
		cont++;
	}
	mini = min(cont,mini);
	cont = 0ll;
	for (int i = y; i >= 0; --i)
	{
		if(mat[x][i] == '.'){
			break;
		}
		cont++;
	}
	mini = min(cont,mini);
	cont = 0ll;
	for (int i = x; i >= 0; --i)
	{
		if(mat[i][y] == '.'){
			break;
		}
		cont++;
	}
	mini = min(cont,mini);

	return mini;
}
void setear(ll x, ll y, ll mini){
	repl(i,y,y+mini){
		res[x][i] = '*';
	}
	repl(i,x,x+mini){
		res[i][y] = '*';
	}
	for (int i = y; i > y-mini; --i)
	{
		res[x][i] = '*';
	}
	for (int i = x; i > x-mini; --i)
	{
		res[i][y] = '*';
	}
}
void solve(){
	cin >> n >> m;
	repl(i,0,n){
		cin >> mat[i];
		res[i] = mat[i];
	}
	repl(i,0,n){
		repl(j,0,m){
			res[i][j] = '.';
		}
	}
	std::vector<pair<ll,pair<ll,ll>>> v;
	repl(i,0,n){
		repl(j,0,m){
			if(mat[i][j] == '*'){
				ll mini = get(i,j);
				if(mini > 1){
					setear(i,j,mini);
					v.pb({i+1,{j+1,mini-1}});
					//cout << i+1 << " " << j+1 << " " << mini-1 << "\n";
				}
				//cout << mini << " " << i << " " << j << "\n";

			}
		}
	}
	repl(i,0,n){
		if(mat[i] != res[i]){
			cout << "-1\n";
			return;
		}
	}
	cout << v.size() << "\n";
	for(auto x : v){
		cout << x.f << " " << x.s.f << " " << x.s.s << "\n";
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