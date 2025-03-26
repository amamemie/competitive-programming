#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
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
     	int n , q;
     	cin >> n >> q;
     	for (int i = 0; i < n+1; ++i)
     	{
     		G[i].clear();
     		vis[i] = 0;
     	}

     	for (int i = 0; i < n-1; ++i)
     	{		
     		int a, b;
     		cin >> a >> b;
     		G[b].push_back(a);
     	}

     	for (int i = 0; i < q; ++i)
     	{
     		int iq;
     		cin >> iq;
     		dfs(iq);
     	}

     	int cont = 0;
     	for (int i = 0; i < n+1; ++i)
     	{
     		if(vis[i]){
     			cont++;
     		}
     	}

     	if(t){
     		cout << cont <<endl;
     	}
     	else{
     		cout << cont;
     	}
     	
     }

    return 0;
}