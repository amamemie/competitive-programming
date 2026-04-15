#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define printv(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define print(x) cout << x <<"\n"
#define dbg(x) cout << #x <<" " << x <<"\n"
using namespace std;
const int MOD = 1e9+7;
const int N = 1e5+10;
ll dp[N];
ll v[N], a[N], b[N];
ll n;
ll ST[4*N];


ll merge(ll a, ll b){
    // dbg2(a, b); 
    ll ope = max(a, b);
    // dbg(ope);
    return ope;
}


void build (int ind, int L, int R){
    if(L == R){
        ST[ind] = v[L];
        return;
    }
    int mid = (L + R)/2;
    build(2*ind+1, L, mid);
    build(2*ind+2, mid+1, R);
    ST[ind] = merge(ST[2*ind+1], ST[2*ind+2]);
}


ll query(int ind, int L, int R, int l, int r){
    if(L >= l and R <= r){
        return ST[ind];
    }
    if(R < l or L > r){
        return 0;
    }
    int mid = (L+R)/2;
    ll left = query(2*ind+1, L, mid, l, r);
    ll right = query(2*ind+2, mid+1, R, l, r);
    return merge(left, right);
}


void update(int ind, int L, int R, int pos, ll val){
    if(L == R){
        v[pos] = val;
        ST[ind] = v[pos];
        return;
    }
    int mid = (L+R)/2;
    if(pos <= mid){
        update(2*ind+1, L, mid, pos, val);
    }
    else{
        update(2*ind+2, mid+1, R, pos, val);
    }
    ST[ind] = merge(ST[2*ind+1], ST[2*ind+2]);
}



void solve(){
    cin >> n;
    ll ans = 0;
    repl(i,0,n){
        cin >> v[i] >> a[i] >> b[i];
        ans = max(ans, v[i]);
    }
    build(0, 0, n-1);
    for(ll i = n-1; i>=0; i--){
        ll l = i+a[i];
        ll r = i+b[i];
        // dbg(i);
        if(l<=n-1){
            ll mx = query(0, 0, n-1, l, r);
            // dbg(mx);
            update(0, 0, n-1, i, v[i]+mx);
            ans = max(ans, v[i]);
        }
        // cout << "------------\n";
    }
    print(ans);
}

int main(){
    int t=1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}