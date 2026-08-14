/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
ll fuck(ll n){
    if(n <= 100){
        return fuck(fuck(n + 11));
    }
    else{
        return n - 10;
    }
}
void solve(){
    ll n = 1;
    while(cin >> n){
        if(n == 0) break;
        ll uwu = fuck(n);
        cout << "f91(" << n << ") = " << uwu << "\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}