#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;

void solve(){
    string s;
    cin >> s;
    repl(i,0,s.size()){
        cout <<"'"<< s[i] << "',";
    }
    
}
int main(){
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc; 
    repl(i,0,tc) solve();
    return 0;
}