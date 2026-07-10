#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
void solve(){
    string s; cin >> s;
    string ss; cin >> s;
    int n; cin >> n;
    set<string> st;
    repl(i,0,s.size()){
        string cur = "";
        repl(j,i,s.size()){
            cur+=s[j];
            st.insert(cur);
        }
    }
    for(string u : st){
        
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