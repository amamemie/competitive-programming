/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const ll N = 1e5;
ll n,q;
struct info{
    ll val;
};
info ST[4 * N];
info lazy[4 * N];
info ope(info a, info b){
    return {max(a.val, b.val)};
}
void build(ll in = 1, ll L = 0, ll R = n - 1){
    if(L == R){
        ST[in].val = 0ll;
    }
    else{
        ll mid = (R + L) / 2;
        build(2*in, L, mid);
        build((2*in) + 1, mid + 1, R);
        ST[in] = ope(ST[2*in], ST[(2*in) + 1]);
    }
}
void push(ll in, ll L, ll R){
    if(lazy[in].val != 0){
        ST[in].val = max(ST[in].val, lazy[in].val);
        if(L != R){
            lazy[2*in].val = max(lazy[in].val, lazy[2*in].val);
            lazy[(2*in) + 1].val = max(lazy[in].val, lazy[(2*in) + 1].val);
        }
        lazy[in].val = 0ll;
    }
}
void update(ll l, ll r, ll val, ll in  = 1, ll L = 0, ll R = n - 1){
    push(in, L, R);
    if(R < l or r < L) return;
    if(l <= L and R <= r){
        lazy[in].val = max(lazy[in].val, val);
        push(in, L, R);
        return;
    }
    ll mid = (R + L) / 2;
    update(l,r,val,2*in, L,mid);
    update(l,r,val,(2*in)+1,mid+1, R);
    ST[in] = ope(ST[2*in], ST[(2*in) + 1]);
}
info query(ll l, ll r, ll in = 1, ll L = 0, ll R = n - 1){
    push(in, L, R);
    if(R < l or r < L) return{-1ll};
    if(l <= L and R <= r){
        return ST[in];
    }
    ll mid = (R + L) / 2;
    info left = query(l,r,2*in,L,mid);
    info right = query(l,r,(2*in) + 1, mid + 1, R);
    return ope(left, right);
}
void solve(){
    cin >> n >> q;
    repl(i,0,q){
        ll t; cin >> t;
        if(t == 1){
            ll l,r,v; cin >> l >> r >> v;
            update(l,r-1,v);
        }
        else{
            ll p; cin >> p;
            info uwu = query(p,p);
            cout << uwu.val << "\n";
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while(t--)
        solve();
    return 0;
}