/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

struct RangeBit{
    int n;
    vector<int> bit1, bit2;
    RangeBit(int nn){
        n = nn;
        bit1.assign(n+1,0);
        bit2.assign(n+1,0);
    }
    void add_one(vector<int> &b, int x, int val){
        for(int i = x ;i <= n ; i += (i&(-i))){
            b[i]+=val;
        }
    }
    void add(int l, int r, int val){
        add_one(bit1,l,val);
        add_one(bit1,r+1,-val);
        add_one(bit2,l,l*val);
        add_one(bit2,r+1,-(r+1)*val);
    }
    ll sumone(const vector<int> &b, int x){
        int ans = 0;
        for(int i = x; i > 0 ; i -= (i&(-i))){
            ans += b[i];
        }
        return ans;
    }
    int sum(int x){
        return (x+1) *sumone(bit1,x) - sumone(bit2,x);
    }
    int query(int l, int r){
        return sum(r) - sum(l-1);
    }
};

void solve(){
    int n,m,q; 
    cin >> n >> m >> q;
    vector<pair<int,int>> range(n+1);
    for(int i=1 ; i  <= n ; i ++){
        int x,y;
        cin >> x >> y;
        range[i].first= x;
        range[i].second= y;
    }
    vector<vector<int>> querys(q, vector<int> (5,0));
    for(int i =0 ; i < q; i ++){
        for(int j = 0 ; j < 4; j ++){
            cin >> querys[i][j];
        }
        querys[i][4] = i;
    }
    sort(querys.begin(),querys.end(),[&](vector<int> a, vector<int> b){
        if(a[0] == b[0])return a[1]<b[1];
        return a[0] < b[0];
    });
    RangeBit bit(m);
    vector<int> ans(q);
    int last = 1;
    int down = 1;
    // for(auto x : querys){
    //     for(auto  y : x){
    //         cout << y << ' ';
    //     }
    //     cout << '\n';
    // }
    for(int i =0 ; i < q;  i++){
        for(int j = last; j <querys[i][0]; j++){
            bit.add(range[last].first,range[last].second,-1);
        }
        last = querys[i][0];
        for(int j = down ; j <= querys[i][1]; j++){
            // return;
            bit.add(range[j].first,range[j].second,1);
        }
        down = querys[i][1]+1;
        int uwu = bit.query(querys[i][2], querys[i][3]);
        int owo = bit.query(1, m);
        // dbg(down);
        // dbg(uwu);
        // dbg(owo);
        ans[querys[i].back()] = uwu;
    }
    for(auto x : ans){
        cout << x << '\n';
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
