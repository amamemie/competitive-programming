#include <bits/stdc++.h>
#define repl(i,a,b) for(int  i = a;i < b; i++)
#define ll long long
using namespace std;
void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    ll c = 0ll;
    ll uwu = 0ll;
    repl(i,0,n-1){
        if(v[i] == 1){
            if(v[i+1] == 2){
                c+=3;
            }
            else{
                c+=4;
            }
        }
        else if(v[i] == 2){
            if(v[i+1] == 1){
                c+=3;
            }
            else{
                cout << "Infinite\n";
                return;
            }
        }
        else{
            if(v[i+1] == 2){
                cout << "Infinite\n";
                return;
            }
            else{
                c+=4;
            }
        }
        if(i > 0 and i+1 < n){
            if(v[i-1] == 3 and v[i] == 1 and v[i+1] == 2)uwu++;
        }
        // cout << c << "\n";
    }
    cout << "Finite\n";
    cout << c - uwu << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}