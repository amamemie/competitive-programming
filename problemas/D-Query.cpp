/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct BIT
{
    int n;
    vector<int> bit;
    BIT(int nn){
        n = nn;
        bit.assign(nn + 1, 0);
    }
    void add(int x, int val){
        for (int i = x; i <=  n; i += (i&(-i))){
            bit[i] += val;
        }
    }
    int sum(int x){
        int ans = 0;
        for (int i = x; i > 0; i -= (i&(-i))){
            ans += bit[i];
        }
        return ans;
    }
    int query(int l, int r){
        return sum(r) - sum(l - 1);
    }
};

void solve(int tc){
    int n; cin >> n;
    vector<int> v(n+1);
    repl(i,1,n+1) cin >> v[i];
    BIT bit(n+1);
    vector<int> last(1e6 + 1, 0);
    int q; cin >> q;
    vector<vector<int>> querys(q);
    // cout << bit.query(1,5);
    // return;
    repl(i,0,q){
        int l, r; cin >> l >> r;
        querys[i] = {r,l,i};
    }
    sort(querys.begin(),querys.end());
    vector<int> qq(q);
    int p = 0;
    repl(i,1,n+1){
        if(last[v[i]] == 0){
            bit.add(i, 1);
            last[v[i]] = i;
        }
        else{
            bit.add(last[v[i]], -1);
            last[v[i]] = i;
            bit.add(i,1);
        }
        while(p < q and querys[p][0] == i){
            // dbg(i);
            int uwu = bit.query(1,i);
            qq[querys[p][2]] = bit.query(querys[p][1], i);
            p++;
            
        }
    }
    print(qq);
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