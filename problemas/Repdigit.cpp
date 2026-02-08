#include <bits/stdc++.h>
#define ll long long 
#define print(x) cout << x <<"\n"
using namespace std;

const ll MOD=1e9+7;
const ll N = 1e7;

void solve(){
    string uwu; cin >> uwu;
    repl(i,0,3){
    	if(uwu[i] != uwu[0]){
    		cout << "NO\n";
    		return;
    	}
    }
    cout << "YES\n";
}

int main(){

    ll t=1;
    // cin >> t;
    while(t--){
        solve();
    }
}