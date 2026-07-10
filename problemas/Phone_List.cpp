#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
const int E = 26;
struct Trie{
    int nodes;
    vector<bool> terminal;
    vector<array<int, E>> go;

    Trie(){
        add_node();
        nodes = 1;
    }
    void add_node(){
        go.emplace_back();
        terminal.emplace_back();
    }
    void insert(string &s){
        int pos = 0;
        for(char ch : s){
            int c = ch - '0';
            if(go[pos][c] == 0){
                go[pos][c] = nodes++;
                add_node();
            }
            
            pos = go[pos][c];
        }
        terminal[pos] = true;
    }

};
void solve(){
    int n; cin >> n;
    Trie T;
    repl(i,0,n){
        string x; cin >> x;
        T.insert(x);
    }
    bool ok = true;
    repl(i,0,T.nodes){
        if(T.terminal[i] == 1){
            // cout << i << "\n";
            repl(j,0,E){
                if(T.go[i][j] > 0){
                    ok = false;
                }
            }
        }
    }
    if(ok){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}