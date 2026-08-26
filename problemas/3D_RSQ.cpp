/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(short i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct BIT{
    int n;
    int m;
    int p;
    vector<vector<vector<ll>>> bit;
    BIT(int _n){
        n = _n+10;
        m = _n+10;
        p = _n+10;
        bit.assign(n, vector<vector<ll>>(n, vector<ll>(n, 0)));
    }
    void add(int x, int y, int z, int val){
        for (int i = x; i <= n; i += (i&(-i))){
            for (int j = y; j <= n; j += (j&(-j))){
                for (int k = z; k <= n; k += (k&(-k))){
                    bit[i][j][k] += val;
                } 
            }
        }
    }
    ll sum(int x, int y, int z){
        ll ans = 0ll;
        for (int i = x; i > 0; i -= (i&(-i))){
            for (int j = y; j > 0; j -= (j&(-j))){
                for (int k = z; k > 0; k -= (k&(-k))){
                    ans += bit[i][j][k];
                } 
            }
        }
        return ans;
    }
    ll query(int x1, int y1, int z1, int x2, int y2, int z2){
        return sum(x2,y2,z2) - sum(x1-1,y2,z2) - sum(x2,y2,z1-1) - sum(x2,y1-1,z2) + sum(x1-1,y1-1,z2) + sum(x2,y1-1,z1-1) + sum(x1-1,y2,z1-1) - sum(x1-1,y1-1,z1-1);
    }
};
void solve(int tc){
    int n; cin >> n;
    n+=10;
    int t = 1;
    BIT bit(n);
    while(cin >> t){
        if(t == 3) break;
        if(t == 1){
            int x,y,z; cin >> x >> y >> z;
            x++;y++;z++;
            int k; cin >> k;
            bit.add(x,y,z,k);
        }
        else if(t == 2){
            int x1, y1, z1, x2, y2, z2;
            cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
            x1++;y1++;z1++;x2++;y2++;z2++;
            cout << bit.query( x1, y1, z1, x2, y2, z2) << "\n";
        }
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("stars.in", "r", stdin);
    freopen("stars.out", "w", stdout);

    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}