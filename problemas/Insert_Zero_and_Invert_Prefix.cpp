/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define readlin(input) string input;getline(cin, input)
#define endl '\n'
using namespace std;
void solve(){
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    if(v[n-1] == 1){
        cout << "NO\n";
    }
    else{
        cout << "YES\n";
        int c = 0;
        int u = 0;
        repl(j,0,n){
            int i = n-j-1;
            // cout << i << "\n";
            if(v[i] == 0 and u > 0){
                int cont = c + u - 1;
                repl(k,0,cont) cout << "0 ";
                cout << u << ' ';
                c = 0;
                u = 0;
            }
            if(v[i] == 0) c++;
            if(v[i] == 1) u++;
        }
        if(u){
            int cont = c + u - 1;
            repl(k,0,cont) cout << "0 ";
            cout << u << ' ';
            c = 0;
            u = 0;
        }
        else if(c){
            repl(i,0,c) cout << "0 ";
        }
        cout << "\n";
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