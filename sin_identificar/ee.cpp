#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define pb push_back
#define print(x) cout << x <<'\n'

struct SegmentTree {
    int n;
    vector<long long> st, lazy;

    void init(int sz) {
        n = 1;
        while (n < sz) n <<= 1;
        st.assign(4*n, 0);
        lazy.assign(4*n, 0);
    }

    void push(int node, int l, int r) {
        if (lazy[node] != 0) {
            st[node] += (r - l + 1) * lazy[node];
            if (l != r) {
                lazy[node*2] += lazy[node];
                lazy[node*2+1] += lazy[node];
            }
            lazy[node] = 0;
        }
    }

    void update(int node, int l, int r, int ql, int qr, long long val) {
        push(node, l, r);
        if (r < ql  or l > qr) return;

        if (ql <= l && r <= qr) {
            lazy[node] += val;
            push(node, l, r);
            return;
        }

        int mid = (l + r) >> 1;
        update(node*2, l, mid, ql, qr, val);
        update(node*2+1, mid+1, r, ql, qr, val);

        st[node] = st[node*2] + st[node*2+1];
    }

    long long query(int node, int l, int r, int ql, int qr) {
        push(node, l, r);
        if (r < ql or l > qr) return 0;

        if (ql <= l && r <= qr) return st[node];

        int mid = (l + r) >> 1;
        return query(node*2, l, mid, ql, qr) +
               query(node*2+1, mid+1, r, ql, qr);
    }
};

vector<int> tin,tout;
vector<vector<int>> tree;
int timer=1;

void dfs(int node, int parent){
    tin[node]=timer++;
    for(auto x : tree[node]){
        if(x==parent)continue;
        dfs(x,node);    
    }
    tout[node]=timer-1;
}

void solve(){
    int n,m,q;
    cin>>n>>m>>q;
    tree.assign(n+1,{});
    tin.assign(n+1,0);
    tout.assign(n+1,0);
    int raiz=0;
    for(int i =1 ; i <= n ; i++){
        int a;
        cin>>a;
        if(a==0){
            raiz=i;
        }
        else{
            tree[a].push_back(i);    
            // tree[i].push_back(a);    
        }
    }
    dfs(raiz,0);
    SegmentTree st1,st2;
    st1.init(n);
    st2.init(n);
    for(int i =0 ; i< m ; i++){
        int a,b;
        ll c;
        cin>>a>>b>>c;
        if(a==1){
            st1.update(1,1,n,tin[b],tin[b],c);
        }
        else{
            // st2.update(1,1,n,1,n,c);
            st2.update(1,1,n,tin[b],tout[b],c);
        }
    }
    while(q--){
        int t,a;
        cin>>t>>a;
        ll ans=0ll;
        if(t==1){
            ans+=st1.query(1,1,n,tin[a],tin[a]);
            ans+=st2.query(1,1,n,1,tin[a]);
        }
        else{
            ans+=st1.query(1,1,n,tin[a],tout[a]);
            ans+=st2.query(1,1,n,tin[a],tout[a]);
        }
        cout<<ans<<'\n';
    }
}

int main(){
    int t=1;
    while(t--)solve();
    return  0;
}