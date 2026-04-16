#include<bits/stdc++.h>
#include<cmath>
using namespace std;

const int N = 1e5;

int vis[N];
vector<pair<int,int>> G[N];

void dijkstra(int x){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,x});
    vis[x] = 0;
    while(!pq.empty()){
        auto y = pq.top();
        pq.pop();
        int u = y.second;
        int cost = y.first; 
        for(auto v : G[u]){
            int cur = cost + v.second;
            if(cur < vis[v.first]){
                vis[v.first] = cur;
                pq.push({cur,v.first});
            }
        }
    }
}

int main() { 
    int n, m; 
    cin >> n >> m;
    for(int i = 1; i<= n; i++){
        vis[i] = INT_MAX;
        G[i].clear();
    }

    for(int i = 0; i < m; i++){
        int a,b,c;
        // donde estoy, a donde voy y con cuanto
        cin >> a >> b >> c;
        G[a].push_back({b,c});
        G[b].push_back({a,c});
    }
    
    // for(int i = 1; i <= n; i++){
    //     cout << i << ": \n";
    //     for(auto x : G[i]){
    //         cout << x.first << " " << x.second << "\n";
    //     }
    //     cout << "\n";
    // }
    dijkstra(1);
    for(int i = 1; i <= n; i++){
        cout << i << " " << vis[i] << "\n";
    }
    cout << "\n";
    return 0;   
}