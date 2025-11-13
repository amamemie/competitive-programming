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
    freopen("out.txt", "w", stdout);
    #endif 
}
int n;
int vis[N];
int bis[N];
int pis[N];
vl G[N];
vl W[N];
void bfs1(int node, int no){
	queue<int> q;
	q.push(node);
	vis[node] = 1;
	while(!q.empty()){
		int x = q.front();
		q.pop();
		for(int y : G[x]){
			if(vis[y] == 0 and y != no){
				vis[y] = 1;
				q.push(y);
			}
		}
	}
}
void bfs2(int node, int no){
	queue<int> q;
	q.push(node);
	bis[node] = 1;
	while(!q.empty()){
		int x = q.front();
		q.pop();
		for(int y : G[x]){
			if(bis[y] == 0 and y != no){
				bis[y] = 1;
				q.push(y);
			}
		}
	}
}
void bfs3(int node, int no){
	queue<int> q;
	q.push(node);
	pis[node] = 1;
	while(!q.empty()){
		int x = q.front();
		q.pop();
		for(int y : G[x]){
			if(pis[y] == 0 and y != no){
				pis[y] = 1;
				q.push(y);
			}
		}
	}
}

void solve(){
    cin >> n;
    clr(vis,0);
    clr(bis,0);
    clr(pis,0);
    repl(i,0,n+1){
    	G[i].clear();
    	W[i].clear();
    }
    repl(i,1,n+1){
    	int a,b;
    	cin >> a >> b;
    	W[i].pb(a);
    	W[i].pb(b);
    	G[a].pb(i);
    	G[b].pb(i);
    }
    repl(i,1,n+1){
    	bool sw = false;
    	bfs1(i,i);
    	bfs2(W[i][0],i);
    	bfs3(W[i][1],i);
    	repl(j,1,n+1){
    		if(vis[j] and bis[j] and pis[j]){
    			sw = true;
    			break;
    		}
    	}
    	if(sw) cout << 'Y';
    	else cout << 'N';
    	clr(vis,0);
	    clr(bis,0);
	    clr(pis,0);

    }
}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    //cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/