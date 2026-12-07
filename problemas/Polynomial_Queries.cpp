/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
#define f first
#define s second
using namespace std;
typedef pair<int, int> ii;
const int tam = 200000;
ii laz[4 * tam];
int t[4 * tam];
void push(int b, int e, int node){
    if(laz[node].first){
        int n = (e - b) + 1;
        int ini = laz[node].f;
        int au = laz[node].s;
        int fini = ini + au * (n - 1);
        t[node] += (ini + fini) * n / 2;
        if(b < e){
            int mid = (b + e) / 2, l = node * 2 + 1, r = l + 1;
            laz[l].f += ini;
            laz[l].s += au;
            laz[r].f += ini + au * (mid - b + 1);
            laz[r].s += au;
        }
        laz[node] = {0, 0};
    }
}





void update(int b, int e, int node, int i, int j){
    if(b > e) return;
    // cout<<b<<' '<<e<<' '<<node<<' '<<i<<' '<<j<<'\n';
    push(b, e, node);
    if(e < i || b > j) return;
    if(b >= i && e <= j){
        laz[node] = {b - i + 1, 1};
        push(b, e, node);
        return;
    }
    int mid = (b + e) / 2, l = node * 2 + 1, r = l + 1;
    update(b, mid, l, i, j);
    update(mid + 1, e, r, i, j);
    t[node] = t[l] + t[r];
}
int query(int b, int e, int node, int i, int j){
    push(b, e, node);
    if(b >= i && e <= j)
        return t[node];
    int mid = (b + e) / 2, l = node * 2 + 1, r = l + 1;
    if(j <= mid)
        return query(b, mid, l, i, j);
    if(i > mid)
        return query(mid + 1, e, r, i, j);
    return query(b, mid, l, i, j) + query(mid + 1, e, r, i, j);
}
int ar[tam];
void init(int b, int e, int node){
    if(b == e){
        t[node] = ar[b];
        return;
    }

    int mid = (b + e) / 2, l = node * 2 + 1, r = l + 1;
    init(b, mid, l);
    init(mid + 1, e, r);
    t[node] = t[l] + t[r];
}

void solve(){
    int n, q;
    cin>>n>>q;
    repl(i, 0, n) cin>>ar[i];
    init(0, n - 1, 0);
    while(q--){
        int a, b, c;
        cin>>a>>b>>c;
            // cout<<query(0, n - 1, 0, b - 1, c - 1)<<'\n';
        if(a == 1){
            update(0, n - 1, 0, b - 1, c - 1);
        }
        else
            cout<<query(0, n - 1, 0, b - 1, c - 1)<<'\n';
    }
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
        solve();
    return 0;
}