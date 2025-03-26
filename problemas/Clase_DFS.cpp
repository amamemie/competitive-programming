#include <bits/stdc++.h>
using namespace std;

const int N = 100;
vector<int> G[N];
int vis[N];

void dfs(int node){
	vis[node] = 1;
	cout << node << endl;
	for (int i = 0; i < G[node].size(); ++i)
	{
		int u = G[node][i];
		if(vis[u] == 0){
			dfs(u);
		}
	}
}

void init_code(){
     fast_io;
     #ifndef ONLINE_JUDGE
     freopen("in.txt", "r", stdin);
     freopen("out.txt", "w", stdout);
     #endif 
}
int main() {
    init_code();
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; ++i)
    {
    	G[i].clear();
    	vis[i] = 0;
    }

    for (int i = 0; i < m; ++i)
    {
    	int a, b;
    	cin >> a;
    	cin >> b;

    	G[a].push_back(b);
    	G[b].push_back(a);
    }
    dfs(1);

    return 0;
}