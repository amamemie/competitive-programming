/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define endl '\n'
#define dbg(x) cout << #x << " " << x << endl
using namespace std;
void solve(){
    int n; cin >> n;
    string uwu; cin >> uwu;
    char last = uwu[0];
    int c = 1;
    bool sw = false;
    repl(i,0,n-1){
        if(uwu[i] != last){
            c = i + 1;
        }
        cout << c << " ";
        last = uwu[i];
    }
    cout << endl;
}
int main(){
    int n = 1;
    cin >> n;
    repl(i,0,n) solve();
    return 0;
}