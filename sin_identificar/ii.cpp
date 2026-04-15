#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
using namespace std;

void solve(){
    ll n = 3;
    vector<ll> v(n);
    ll ans = 0ll;
    repl(i,0,n){
        cin >> v[i];
        if(v[i]>=500){
            ans+=v[i]-100;
        }
        else{
            ans+=v[i];
        }
    }
    repl(i,0,(1ll<<n)){
        ll uwu = 0ll;
        ll owo = 0ll;
        repl(j,0,n){
            if(i&(1ll<<j)){
                uwu+=v[j];
            }
            else{
                owo+=v[j];
            }
        }
        if(uwu>=500)uwu-=100;
        if(owo>=500)owo-=100;
        ans = min(ans,uwu+owo);
    }
    cout << ans << "\n";
}

int main(){
    int t=1;
    solve();
    return 0;
}