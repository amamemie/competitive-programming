#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 	
const int MOD = 1000000000 + 7;
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
int vec[10]; //estatico
vector<int>vec2; // dinanimo

vector<int> G[110]; //un vector estatico de vectores dinamicos
// G[1] = {2}
// G[2] = {1,3}
// G[3] = {2,4}
// G[4] = {3}
int vis[110];
void bfs(int x){
	queue<int> q;
	q.push(x);
	vis[x] = 1;
	while(!q.empty()){
		int u = q.front(); // el frente
		q.pop(); //eliminar
		vis[u] = 1;
		for(int i = 0; i < G[u].size(); i++){
			int v = G[u][i];
			if(vis[v] == 0){ //preguntamos si ha sido visitado ant
				q.push(v);
			}
		}
	}
}

void dfs(int x){
	vis[x] = 1;
	for(int v : G[x]){
		if(vis[v] == 0){
			dfs(v);
		}
	}
}

void solve(){
	int n,m;
	cin >> n >> m; // lectura
	for(int i = 0; i < 110; i++){ //limpiar el grafo y vis
		vis[i] = 0;
		G[i].clear();
	}
	for(int i = 0; i < m; i++){
		int u, v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	int x,y;
	cin >> x >> y;
	bfs(x);
	if(vis[y] == 1){
		cout << "SI\n";
	}
	else{
		cout << "NO\n";
	}
}
 
int main() {
    //init_code();
   	fast_io;
    int t = 1;
    cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo tener frío, entonces, por favor, quítame el deseo de sentir calor.
*/