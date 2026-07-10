#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
const int E = 3;
struct Trie{
    int nodes;
    vector<bool> terminal;
    vector<int> freq;
    vector<array<int,E>> go;
    Trie(){
        nodes = 1;
        add_node();
    }
    void add_node(){
        terminal.emplace_back();
        go.emplace_back();
        freq.emplace_back();
    }
    void insert(int &x){
        int pos = 0;
        for(int i = 30; i >= 0; i--){
            int c = ((x&(1<<i)) > 0);
            if(go[pos][c] == 0){
                go[pos][c] = nodes++;
                add_node();
            }
            pos = go[pos][c];
            // dbg(c,pos);
            freq[pos]++;
        }
        terminal[pos] = true;
        // cout << "=======\n";
    }
    void erase(int &x){
        int pos = 0;
        int ant = 0;
        int c = 0;
        for(int i = 30; i >= 0; i--){
            c = ((x&(1<<i)) > 0);
            ant = pos;
            pos = go[pos][c];
            freq[pos]--;
        }
    }
    int query(int &x){
        int pos = 0;
        int num = 0;
        for(int i = 30; i >= 0; i--){
            int c = ((x&(1<<i)) > 0);
            if(c == 1){
                if(go[pos][0] and freq[go[pos][0]] > 0){
                    pos = go[pos][0];
                }
                else{
                    num += (1<<i);
                    pos = go[pos][1];
                }
            }
            else{
                if(go[pos][1] and freq[go[pos][1]] > 0){
                    num += (1<<i);
                    pos = go[pos][1];
                }
                else{
                    pos = go[pos][0];
                }
            }
            // dbg(c,pos);
        }
        return (num^x);
    }
};
void solve(){
    int n; cin >> n;
    Trie T;
    int c = 0;
    T.insert(c);
    repl(i,0,n){
        char y; cin >> y;
        int x; cin >> x;
        if(y == '+'){
            // cout << x << "!\n";
            T.insert(x);
        }
        else if(y == '-'){
            T.erase(x);
        }
        else{
            // cout << x << "\n";
            cout << T.query(x) << "\n";
        }
    }
    // cout << T.freq[30] << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}