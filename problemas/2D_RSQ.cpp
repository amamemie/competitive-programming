/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

struct BIT{
    int n, m;
    vector<vector<ll>> bit;

    BIT(int _n){
        n = _n; 
        m = _n;
        bit.assign(n+1, vector<ll>(n+1 ,0));
    }
    void add(int x, int y, ll val){
        for (int i = x; i <= n; i += (i&(-i))){
            for (int j = y; j <= n; j += (j&(-j))){
                bit[i][j] += val;
            }
        }
    }
    ll sum(int x, int y){
        ll ans = 0ll;
        for (int i = x; i > 0; i -= (i&(-i))){
            for (int j = y; j > 0; j -= (j&(-j))){
                ans += bit[i][j];
            }
        }
        return ans;
    }
    ll query(int x1, int y1, int x2, int y2){
        return sum(x2, y2) - sum(x2, y1 - 1) - sum(x1 - 1, y2) + sum(x1 - 1, y1 - 1);
    }
};
void solve(int tc){
    int n, q; cin >> n >> q;
    BIT bit(n);
    repl(i,0,q){
        string s; cin >> s;
        if(s[0] == 'A'){
            int x, y; cin >> x >> y;
            bit.add(x,y,1ll);
        }
        else{
            int x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;
            cout << bit.query(x1,y1,x2,y2) << "\n";
        }
    }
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