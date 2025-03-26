#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector <int> G[N];
int vis[N];

void bfs(int node){
	queue <int> q;
	q.push(node);
	vis[node] = 0;
	while(!q.empty()){
		int u = q.front();
		q.pop();
		for (int i : G[u])
		{
			if(vis[i] == -1){
				q.push(i);
				vis[i] = vis[u] + 1;
			}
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
     cin >> t;
     for (int i = 0; i < t; ++i)
		{
			if(i > 0){
				cout << endl;
			}
     	int n , m;
     	cin >> n >> m;
     	for (int i = 0; i < n; ++i)
     	{
     		G[i].clear(); // limpiar
     		vis[i] = -1; //no visito aun
     	}
     	for (int i = 0; i < m; ++i)
     	{
     		int a, b;
     		cin >> a >>b;
     		G[a].push_back(b); // si a baila con b
     		G[b].push_back(a); // entonces b baila con a
     	}
     	bfs(0); //cero es gausito
     	for (int i = 1; i < n; ++i)
     	{
     		cout << vis[i] << endl;
     	}
     }

    return 0;
}