#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int> v(n);
    for(int i =0 ; i < m ; i ++){
        int a,b;
        cin>>a>>b;
        a--;
        b--;
        v[a]++;
        v[b]++;
    }
    long long ans=0ll;
    for(int i =0 ; i < n ; i ++){
        ans+=v[i]*v[i];
    }
    cout<<ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("matrix.in", "r", stdin);
    freopen("matrix.out", "w", stdout);
    int tc = 1;
    repl(i,0,tc) solve(); 
    return 0;
}