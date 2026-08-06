#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    string s; cin >> s;
    int c = 0;
    if(s == "x"){
        cout << "1\n";
        return;
    }
    else if(s == "o"){
        cout << "0\n";
        return;
    }
    repl(i,0,s.size()){
        if(i == 0){
            if(s[i+1] == 'x' and s[i] == 'x') c++;
        }
        else if(i == s.size() - 1){
            if(s[i-1] == 'x' and s[i] == 'x') c++;
        }
        else{
            if(s[i+1] == 'x' and s[i] == 'x' and s[i-1] == 'x') c++;
        }
    }
    cout << c << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}