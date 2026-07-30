#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout<<#x<<' '<<x<<'\n'
#define dbg2(x, y) cout<<#x<<' ' << #y << " " <<x<< " "<< y<<'\n'
using namespace std;

const int N = 3e5+10;
vector<int>G[N];
ll dp[N];

void solve(){
    int n;
    cin >> n;
    repl(i,0,n-1){
        int a, b;
        cin >> a >> b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}