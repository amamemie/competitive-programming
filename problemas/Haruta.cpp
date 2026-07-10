#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
const int E = 26;
ll ans = 0ll;
struct Trie{
    int nodes = 1;
    vector<bool> terminal;
    vector<array<int,E>> go;
    vector<int> freq;
    Trie(){
        nodes = 1;
        add_node();
    }
    void add_node(){
        terminal.emplace_back();
        go.emplace_back();
        freq.emplace_back();
    }
    void insert(string &s){
        int pos = 0;
        // cout << s << "\n";
        for(char ch : s){
            int c = ch - 'a';
            if(go[pos][c] == 0){
                go[pos][c] = nodes++;
                add_node();
            }
            pos = go[pos][c];   
            if(pos != 0){
                ans+=freq[pos];
                freq[pos]++;
            }
            // dbg(ch,freq[pos]);
        }
        // cout << ans << "\n";
        terminal[pos] = true;
    }
};
void solve(){
    ans = 0ll;
    int n; cin >> n;
    Trie T;
    vector<string> v(n);
    repl(i,0,n) cin >> v[i];
    repl(i,0,n){
        T.insert(v[i]);
    } 
    cout << ans<< "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}