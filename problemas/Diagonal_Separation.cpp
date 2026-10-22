/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << endl;
#define dbg2(x,y) cout << #x << " " << x << " " << #y << " " << y << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

void solve() {
    ll n, m;
    cin >> n >> m;
    vector<array<ll,3>> v(m);
    repl(i,0,m){
        ll x,y; cin >> x >> y;
        char c; cin >> c;
        ll cc = c - 'A';
        v[i] = {x,y,cc};
    }
    sort(v.begin(), v.end());
    ll mini = LLONG_MAX;
    repl(i,0,m){
        if(v[i][2] == 22){
            mini = min(mini,v[i][1]);
        }
        else{
            if(v[i][1] >= mini){
                cout << "No\n";
                return;
            }
        }
    }
    cout << "Yes\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tc = 1;
    // cin >> tc;
    while (tc--) solve();

    return 0;
}