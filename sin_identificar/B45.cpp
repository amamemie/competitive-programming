#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;

const int N = 1000+10;
vector<int>G[N];

struct DSU{
    int num;
    vector<int>parent;
    vector<int>sizes;
    DSU(){};
    DSU(int n){
        init(n);
    }
    void init(int n){
        num = n;
        parent.resize(n+1);
        sizes.resize(n+1);
        repl(i,1,n+1){
            parent[i] = i;
            sizes[i] = 1;
        }
    }
    
    int find(int a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }

    void join(int a, int b){
        int x = find(a);
        int y = find(b);
        if(x == y) return;
        num --;
        if(sizes[x] < sizes[y]){
            parent[x] = y;
            sizes[y] += sizes[x];
        }
        else{
            parent[y] =x;
            sizes[x] += sizes[y];
        }
    }
};

vector<int>ciclo, repre;
void solve(){
    int n;
    cin >> n;
    DSU dsu(n);
    repl(i,0,n-1){
        int a, b;
        cin >>a  >> b;
        int p1 = dsu.find(a);
        int p2 = dsu.find(b);
        if(p1 != p2){
            dsu.join(a,b);
        }
        else{
            ciclo.push_back(a);
            ciclo.push_back(b);
        }
    }
    set<int>st;
    repl(i,1,n+1){
        int p = dsu.find(i);
        st.insert(p);
        // dbg(p);
    }
    for(auto x: st){
        repre.push_back(x);
    }
    cout << (int)ciclo.size()/2<<'\n';
    int j = 0;
    repl(i,0,ciclo.size()){
        cout << ciclo[i] <<" "<< ciclo[i+1] << " " << repre[j] << " "<< repre[j+1]<<'\n';
        i++;
        j++;
    }
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}