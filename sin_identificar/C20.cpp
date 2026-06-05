#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int sw = 0;
    int i = 0;
    int j = n-1;
    while(k--){
        if(s[i]!=s[j]){
            sw^=1;
        }
        i++;
        j--;
    }
    string ans ="";
    repl(k,i,j+1){
        ans+=s[k];
    }
    if(sw){
        reverse(ans.begin(), ans.end());
    }
    cout << ans << "\n";

}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}