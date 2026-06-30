/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i =a; i < b; i++)
#define endl '\n'
#define dbg(x) cout << #x << " " << x << endl
using namespace std;
void solve(){
    int n; cin >> n;
    vector<int> v(n),w(n);
    repl(i,0,n) cin >> v[i];
    repl(i,0,n) cin >> w[i];
    if(v == w){
        cout << "YES" << endl;
        return;
    }
    repl(i,0,n){
        if(v[i] > w[i]){
            cout << "NO" << endl;
            return;
        }
        int j = (i == n-1? 0 : i+1);
        if(v[i] != w[i]){
            if(w[i] > w[j]+1 and w[i] > v[j]+1){
                // dbg(i);
                cout << "NO" << endl;
                return;
            }
        }
    }
    cout << "YES" << endl;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n = 1;
    cin >> n;
    repl(i,0,n) solve();
    return 0;
}