#include<bits/stdc++.h>
using namespace std;

const int N = 1e5;
int vis[N];
vector<tuple<int,int,int>> edges;

int main() { 
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a,b,c; 
        cin >> a >> b >> c;
        edges.push_back({a,b,c});
        edges.push_back({b,a,c});
    }
    for (int i = 1; i <= n; i++){
        vis[i] = INT_MAX;
    }

    int x = 1;
    vis[x] = 0;
    for(int i = 1; i <= n-1; i++){
        for(auto [u,v,w] : edges){
            if(vis[u] != INT_MAX and vis[u] + w < vis[v]){
                vis[v] = vis[u] + w;
            }
        }
    }

    // Mostrar visancias
    for(int i = 1; i <= n; i++){
        cout << "Distancia a " << i << ": " << vis[i] <<"\n";
    }

    return 0;   
}