#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define pb push_back
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    vector<int> w;
    repl(i,0,n-2){
        w.push_back(v[i]);
    }
    int uwu = v[n-1];
    int owo = v[n-2];
    // if(owo == 1){
    //     cout << "0\n";
    // }
    // else{
        cout << min(owo-1, (int)w.size()) << "\n";
    //}
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}