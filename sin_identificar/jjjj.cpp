#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x << "\n"
#define printv(v) for(auto x : v){cout << x << " "}cout << "\n";
#define dbg(x) cout << #x <<" "<<x <<"\n"
using namespace std;

const int N = 1e6+10;
const ll MOD=998244353;
vector<vector<int>> tree;
vector<pair<int,int>> dp;

ll binpow(ll a, ll b){
    ll c=1;
    while(b){
        if(b&1){
            c=(c*a)%MOD;
        }
        b>>=1;
        a=(a*a)%MOD;    
    }
    return c;
}
int n ;

pair<int,int> f(int node, int parent=-1){
    if(tree[node].size()){
        return {1,n};
    }
    pair<int,int> &ans=dp[node];
    if(ans.first!=-1){
        return ans;
    }
    ans={1,1};
    for(auto x : tree[node]){
        if(x==parent)continue;
        ans=;
    }
} 

void solve(){
    cin>>n;
    tree.resize(n+1);
    for(int i = 0 ; i < n ; i++){
        int mi;
        cin>>mi;
        tree[i].push_back(mi);    
        tree[mi].push_back(i);    
    }
    dp.assign(n+10,{-1,-1});
    cout<<f(0).first*binpow(f(0).second,MOD-2);
}

int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t){
        solve();
    } 
    return 0;
}