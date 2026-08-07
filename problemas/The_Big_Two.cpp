#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    n += 1;
    for(int i = 2; i * i <= n; i++){
        if(n%i == 0){
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}