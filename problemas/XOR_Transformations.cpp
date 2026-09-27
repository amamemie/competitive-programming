/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int E = 2;
const int N = 3e6 + 30;
vector<int> v, ans;
struct Trie{
    int nodes;
    vector<array<int,E>> go;
    vector<int> can;
    Trie(){
        add_node();
        nodes = 1;
    }
    void add_node(){
        go.push_back({-1,-1});
        can.emplace_back();
    }
    void insert(int x){
        int pos = 0;
        can[pos]++;
        for(int i = 29; i >= 0; i--){
            int bit = ((x >> i) & 1);
            if(go[pos][bit] == -1){
                add_node();
                go[pos][bit] = nodes++;
            }
            pos = go[pos][bit];
            can[pos]++;
        }
    }
    void erase(int x){
        int pos = 0;
        can[pos]--;
        for(int i = 29; i >= 0; i--){
            int bit = ((x >> i) & 1);
            int next = go[pos][bit];
            can[next]--;
            if(can[next] == 0) go[pos][bit] = -1;
            pos = next;
        }
    }
    int get(int x, int k){
        int val = 0;
        int pos = 0;
        for(int i = 29; i >= 0; i--){
            int b = (x >> i) & 1;
            int nxt = go[pos][b];
            if(nxt != -1 and can[nxt] >= k){
                pos = nxt;
                val += (1 << i) * b;
            }
            else{
                if(nxt != -1) k -= can[nxt];
                pos = go[pos][b ^ 1];
                val += (1 << i) * (b ^ 1);
            }
        }
        return val ^ x;
    }
};
void trans(vector<int> &v, int n){
    Trie t;
    repl(i,0,n){
        t.insert(v[i]);
    }
    set<array<int,2>> st;
    vector<int> can(n);
    repl(i,0,n){
        st.insert({t.get(v[i],2),i});
        can[i] = 2;
    }
    vector<int> cur;
    repl(k,0,2*n){
        auto it = st.begin();
        int val = (*it)[0];
        int i = (*it)[1];
        cur.push_back(val);
        can[i]++;
        st.erase(it);
        if(can[i] <= n) st.insert({t.get(v[i],can[i]), i});
    }
    repl(i,0,n) v[i] = cur[2*i];
}
void solve(int tc){
    int n,q; cin >> n >> q;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    ans.clear();
    ans.push_back(v[n - 1]- v[0]);
    repl(i,0,50){
        sort(v.begin(),v.end());
        // print(v);
        trans(v,n);
        ans.push_back(v[n-1] - v[0]);
    }
    repl(i,0,q){
        int x; cin >> x;
        if(x >= ans.size()){
            cout << "0\n";
        }
        else{
            cout << ans[x] << "\n";
        }
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}