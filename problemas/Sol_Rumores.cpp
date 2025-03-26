#include <bits/stdc++.h>
using namespace std;

const int N = 100 + 10;
vector<int> G[N];
int vis[N];
void dfs(int x){
	vis[x] = 1;
	for (int i = 0; i < G[x].size(); ++i)
	{
		int u = G[x][i];
		if(vis[u] == 0){
			dfs(u);
		}
	}
}

void init_code(){
     //fast_io;
     #ifndef ONLINE_JUDGE
     freopen("in.txt", "r", stdin);
     freopen("out.txt", "w", stdout);
     #endif 
}
int main() {
    init_code();
     int t;
     cin>> t;
     while(t--){
     	int n , m;
     	cin >> n >> m;
     	for (int i = 1; i < n+1; ++i)
     	{
     		G[i].clear();
     		vis[i] = 0;
     	}

     	for (int i = 0; i < m; ++i)
     	{		
     		int a, b;
     		cin >> a >> b;
     		G[a].push_back(b);
     		G[b].push_back(a);
     	}

     	int x , y;
     	cin >> x >> y;

     	dfs(x);
     	if(vis[y] == 1){
     		cout << "SI" <<endl;
     	}
     	else{
     		cout << "NO" <<endl;
     	}
     }

    return 0;
}