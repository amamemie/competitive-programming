/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
using namespace std;
int off = 1e6 + 1;
struct BIT{
    int n; 
    vector<int> bit;
    BIT(){
        n = 2e6 + 10;
        bit.assign(n + 1, 0);
    }
    void add(int x, int val){
        for (int i = x; i <= n; i += (i&(-i))){
            bit[i] += val;
        }
    }
    int sum(int x){
        int ans = 0;
        for(int i = x; i > 0; i -= (i&(-i))){
            ans += bit[i];
        }
        return ans;
    }
    int query(int l, int r){
        return sum(r) - sum(l - 1);
    }
};
void solve(){
    int n; cin >> n;
    vector<array<int,4>> v;
    for (int i = 0; i < n; i++){
        int a,b,c,d;
        cin >> a >> b >> c >> d;
        if(a == c){
            // vertical
            v.push_back({a + off,b + off,c + off,d + off});
        }
        else{
            // horizontal
            v.push_back({a + off,b + off, -1, -1});
            v.push_back({c + off,d + off, -2, -2});
        }
    }
    sort(v.begin(),v.end());
    // for(auto x : v){
    //     cout << x[0] << " " << x[1] << " " << x[2] << " " << x[3] << "\n";
    // }
    BIT bit;
    long long ans = 0;
    for(auto x : v){
        if(x[2] == -1){
            bit.add(x[1], 1);
        }
        else if(x[2] == -2){
            bit.add(x[1], -1);
        }
        else{
            ans += bit.query(x[1],x[3]);
        }
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}