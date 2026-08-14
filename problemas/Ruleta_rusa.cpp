/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;

void solve(){
    int n; cin >> n;
    int uwu = 1;
    repl(i,0,30){
        if(uwu > n) break;
        uwu *= 2;
    }
    uwu/=2;
    int diff = n - uwu;
    cout << 1 + (diff*2) << "\n";;

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}