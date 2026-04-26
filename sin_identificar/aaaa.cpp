#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x << "\n"
#define printv(v) for(auto x : v){cout << x << " "}cout << "\n";
#define dbg(x) cout << #x <<" "<<x <<"\n"
using namespace std;

const int N = 1e6+10;

void solve(){
    int n,d;
    cin>>n>>d;
    if(d>=4){
        n>>=1;
        cout<<(n%d==0?"Pay the bill":"Free snacks!");
        return;
    }
    if(n==d){
        cout<<"Pay the bill";
        return;
    }
    for(int i =1 ; i <= d ; i++){
        if(__builtin_popcount(n-i)&1){
            cout<<"Free snacks!";
            return;
        }
    }
    cout<<"Pay the bill";
}

int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t){
        solve();
    } 
    return 0;
}