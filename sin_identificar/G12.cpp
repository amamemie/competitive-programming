
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace std;
map<ll,string> mp;
void solve(){
    ll n; cin >> n;
    if(n%2 == 0 or n > (1ll<<40)){
        cout << "-1\n";
    }
    else{
        vector<ll> v;
        while(n != 1){
            n = n / 2;
            if(n%2 == 0){
                v.push_back(1);
                n++;
            }
            else{
                v.push_back(2);
            }
        }
        cout << v.size() << "\n";
        reverse(v.begin(),v.end());
        print(v);
    }
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}