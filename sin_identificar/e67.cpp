#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const ll MOD = 1e9 + 7;
const int N = 1e5+10;

int n, q, timer;
vector<ll> vals;
vector<ll> valseuler;
vector<ll> son;
vector<vector<int>> tree; 
vector<int> tin;
vector<int> tout;
vector<int> eulertour;

struct info{
    ll num;
    int x = INT_MAX;
};

info ST[4 * N];
ll lazy[4 *N];

info ope(info u, info v, int xd){
    if(u.num+v.num > 0){
        xd = INT_MAX;
    }
    return {u.num + v.num , xd};
}

void build(vector<ll> &v, int in = 1, int L= 0 , int R = n-1){
    if(L == R){
        ST[in]= {v[L]};
    }
    else{
        int mid = (L + R)>>1;
        build(v,2*in,L,mid);
        build(v,2*in+1,mid+1,R);
        ST[in] = ope(ST[2*in],ST[2*in+1],INT_MAX);
    }
}

void push(int in, int L, int R){
    if(lazy[in] == 0)
        return;
    ST[in].num += lazy[in] * (R-L+1);
    if(L!=R){
        lazy[2*in] += lazy[in];
        lazy[2*in+1] += lazy[in];
    }
    lazy[in] = 0;
}

void update(int l, int r, ll val, int xd ,int in = 1, int L=0, int R=n-1){
    push(in,L,R);
    if(r<L or R<l)return;
    if(l<=L and R<=r){
        lazy[in] += val;
        push(in,L,R);
        return;
    }
    int mid = (L+R)>>1;
    update(l,r,val,xd,2*in,L,mid);
    update(l,r,val,xd,2*in+1,mid+1,R);
}

info get(int l, int r,int in= 1, int L= 0, int R= n-1){
    push(in,L,R);
    if(r < L or R < l){
        return {0,INT_MAX};
    }
    if(l<=L and R<=r){
        return ST[in];
    }
    int mid = (L+R) >> 1;
    info left = get(l,r,2*in,L,mid);
    info right = get(l,r,2*in+1,mid+1,R);
    return ope(left,right,INT_MAX);
}

void euler(int node, int parent=-1){
    tin[node] = timer++;
    eulertour.push_back(node);
    son[node] = 1;
    for(auto x : tree[node]){
        if(x == parent)continue;
        euler(x,node);
        son[node] += son[x];
    }
    tout[node] = timer;
}

void solve(){
    timer = 0;
    cin >> n >> q;
    vals.resize(n+1);
    valseuler.resize(n);
    son.assign(n+1,0);
    tin.assign(n+1,0);
    tout.assign(n+1,0);
    tree.assign(n+1,{});
    for (int i = 1 ; i <= n; i++){
        cin >> vals[i];
    }
    for(int i = 0 ; i < n-1; i ++){
        int a,b;
        cin >> a >> b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    euler(1);
    int i= 0 ;
    for(auto x : eulertour){
        valseuler[i++]=vals[x];
        // cout << x << ' ';
    }
    // vector<pair<>> extra;
    // vector<vector<pair<int,ll>>> tot;
    build(valseuler);
    for(int i = 1;  i<= q;  i++){
        int node;
        ll x;
        cin >> node >> x;
        ll val = x / son[node];
        // dbg(val);
        update(tin[node],tout[node]-1,-val, i);
        if( x%son[node] > 0 ){
            update(tin[node],tin[node],-x%son[node],i);
        }
    }

    for(int j = 1 ; j <= n ; j ++){
        int x= get(tin[j],tin[j]).x;
        ll val= get(tin[j],tin[j]).num;
        dbg(val);
        if(val > 0){
            cout << -1 << '\n';
        }
        else{
            cout << x << '\n';
        }
    }
    // cout << '\n';
    // for(auto x : valseuler){
        // cout << x << ' ';        
    // }
    // cout << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)solve();
    return 0;
}