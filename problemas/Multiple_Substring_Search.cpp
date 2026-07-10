#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
const int E = 26;
map<int,vector<int>> mp;
struct AhoCorasick{
    int nodes;
    vector<int> terminal;
    vector<array<int,E>> go;
    vector<int> suf;
    vector<int> super;
    AhoCorasick(){
        nodes = 1;
        add_node();
    }
    void add_node(){
        terminal.emplace_back();
        go.emplace_back();
        suf.emplace_back();
        super.emplace_back();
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
        mp[pos].push_back(i);
    }
    void build(){
        queue<int> q;
        q.emplace(0);
        while(!q.empty()){
            int u = q.front(); q.pop();
            super[u] = (suf[u] == 0 or terminal[suf[u]] ? suf[u] : super[suf[u]]);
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
void mark(int u, AhoCorasick &AC) {
	if (u == 0) return;
	mark(AC.super[u], AC);
    // cout << u << "\n";
	if (AC.terminal[u]) {
        for(int uwu : mp[u]) st.insert(uwu);
		// cout << "El nodo " << u << " ocurre como subcadena" << endl;
		AC.terminal[u] = false;
	}
	AC.super[u] = 0;
}
void solve(){
    int n; cin >> n;
    AhoCorasick AC;
    vector<string> v(n);
    repl(i,0,n){
        string s; cin >> s;
        v[i] = s;
        AC.insert(s,i);
    }
    AC.build();
    string S; cin >> S;
    // cout << S << "\n";
    int p = 0;
    for(char ch : S){
        int c = ch - 'a';
        p = AC.go[p][c];
        // cout << p << "\n";
        mark(p, AC);
    }
    repl(i,0,n){
        if(st.count(i)) cout << "YES\n";
        else cout << "NO\n";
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