#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define dbg(x) cout << #x << " " << x << "\n";
using namespace std;

void solve(){
    int n,m ; 
    cin>>n>>m;
    vector<pair<int,int>> v(n);
    for(int i = 0 ; i < n ; i++){
        int a;
        cin>>a;
        v[i]={(a+m-1)/m,i+1};
    }
    sort(v.begin(),v.end());
    for(int i = 0 ; i < n ; i ++){
        cout<<v[i].second<<' ';
    }
}

int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}