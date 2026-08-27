/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct BIT{
    int n; 
    vector<int> bit;
    BIT(int nn){
        n = nn;
        bit.assign(nn + 1, 0);
    }
    void add(int x, int val){
        for (int i = x; i <= n; i += (i&(-i))){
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
    int n, q; cin >> n >> q;
    BIT bit(2e6 + 1);
    repl(i,0,n){
        int x; cin >> x;
        bit.add(x,1);
    }
    repl(i,0,q){
        int x; cin >> x;
        if(x < 0){
            int L = 0;
            int R = 2e6 - 1;
            while(R - L  > 1){
                int mid = (R + L) / 2;
                int can = bit.query(1, mid);
                if(can >= abs(x)) R = mid;
                else L = mid;
            }
            bit.add(R,-1);
        }
        else{
            bit.add(x,1);
        }
    }
    if(bit.query(1,2e6)){
        int L = 0;
        int R = 2e6 - 1;
        while(R - L  > 1){
            int mid = (R + L) / 2;
            int can = bit.query(1, mid);
            if(can > 0) R = mid;
            else L = mid;
        }
        cout << R << "\n";
    }
    else{
        cout << "0\n";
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