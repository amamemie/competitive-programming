#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define ii pair<int,int>
#define dbg(x) cout << #x << " "<< x <<endl
#define all(x) x.begin(), x.end()
using namespace std;

int n,m;
ll k,s;
vector<ll> v1,v2;
multiset<ll> precios1,precios2;
void solve(){
   int a,b,c,d; cin >> a >> b >> c >> d;
   cout << max(a+b,c+d)<<"\n";
}

int main(){
    // make();
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}