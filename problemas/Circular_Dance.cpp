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
std::vector<int> G[N];
set<int> T[N];
int vis[N];
void solve(){
	int n; cin >> n;
	
	clr(vis,0);
	repl(i,0,n){
		int a,b; cin >> a >> b;
		G[i+1].pb(a);
		G[i+1].pb(b);
		T[i+1].insert(a);
		T[i+1].insert(b);
	}
	queue<int> q;
	std::vector<int> ans;
	q.push(1);
	while(!q.empty()){
		int x = q.front();
		q.pop();
		vis[x] = 1;
		ans.pb(x);
		int a = G[x][0];
		int b = G[x][1];
		bool ok = (vis[b] == 0) or (vis[a] == 0);
		if(T[a].count(b) and ok){
			//a - > b
			ans.pb(a);
			vis[a] = 1;
			q.push(b);
		}
		else if(ok){
			//b - > a
			ans.pb(b);
			vis[b] = 1;
			q.push(a);
		}
	}
	if(ans.size() != n )ans.pop_back();
	print(ans);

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