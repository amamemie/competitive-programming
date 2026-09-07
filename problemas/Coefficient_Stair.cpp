/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
using namespace std;
ll n,k; 
vector<ll> v;
void dfs(ll i, ll sum){
    if(i == n - 1){
        ll val = (k - sum) / n;
        if(sum + (n*val) == k){
            v[i] = val;
            print(v);
        }
        return;
    }
    repl(val,0,k+1){
        if(sum + ((i+1)*val) > k){
            break;
        }
        v[i] = val;
        dfs(i + 1, sum + ((i+1)*val));
    }
}
void solve(int tc){
    cin >> n >> k;
    v.resize(n);
    dfs(0ll,0ll);
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}