#include <bits/stdc++.h>

#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define dbg(x) cout << #x << " : " << x << '\n'

using namespace std;

int n;
vector<int> ans;

void solve(){
    cin >> n;
    ans.assign(n, 0);
    vector<int> pos(n);
    iota(pos.begin(), pos.end(), 0);
    int act=1;
    while(!pos.empty()){
        int x=pos.size()/2;
        ans[pos[x]]=act++;
        pos.erase(pos.begin()+x);
    }
    for(auto x : ans)cout<<x<<' ';
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}