#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
const int E = 26;
map<int,int> mp;
struct AhoCorasick{
    int nodes;
    vector<int> terminal;
    vector<array<int,E>> go;
    vector<int> suf;
    vector<int> freq;
    vector<int> by_level;
    AhoCorasick(){
        nodes = 1;
        add_node();
    }
    void add_node(){
        terminal.emplace_back();
        go.emplace_back();
        suf.emplace_back();
        // super.emplace_back();
        freq.emplace_back();
    }
    void insert(string &s,int i){
        int pos = 0;
        for(char ch : s){
            int c = ch - 'a';
            if(go[pos][c] == 0){
                go[pos][c] = nodes++;
                add_node();
            }
            pos = go[pos][c];
        }
        terminal[pos] = true;
        mp[i] = pos;
    }
    void build(){
        queue<int> q;
        q.emplace(0);
        while(!q.empty()){
            int u = q.front(); q.pop();
            by_level.emplace_back(u);
            // super[u] = (suf[u] == 0 or terminal[suf[u]] ? suf[u] : super[suf[u]]);
            for(int c = 0; c < E ; c++){
                if(go[u][c]){
                    int v = go[u][c];
                    q.emplace(v);
                    suf[v] = u == 0 ? 0 : go[suf[u]][c];
                }
                else{
                    go[u][c] = u == 0 ? 0 : go[suf[u]][c];
                }
            }
        }
    }
};
set<int> st;
void solve(){
    int n; cin >> n;
    map<string,int> ocu;
    AhoCorasick AC;
    vector<string> v(n);
    repl(i,0,n){
        string s; cin >> s;
        v[i] = s;
        AC.insert(s,i);
        ocu[s]++;
    }
    AC.build();
    string S; cin >> S;
    // cout << S << "\n";
    int p = 0;
    for(char ch : S){
        int c = ch - 'a';
        p = AC.go[p][c];
        AC.freq[p]++; 
    }
    for (int i = (int)AC.by_level.size() - 1; i > 0; --i) {
        int x = AC.by_level[i];
        AC.freq[AC.suf[x]] += AC.freq[x];
    }
    
    // for (int i = 0; i < AC.nodes; ++i) {
    //     if (AC.terminal[i]) { 
    //         cout << AC.freq[i] << "\n";
    //     }
    // }
    repl(i,0,n){
        cout << AC.freq[mp[i]] << "\n";
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}