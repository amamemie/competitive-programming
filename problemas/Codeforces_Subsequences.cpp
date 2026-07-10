#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;
void solve(){
    map<ll,ll> mp;
    ll n; cin >> n;
    ll aux = n;
    for(ll i = 2; i * i <= n; i++){
        while(aux%i == 0){
            aux/=i;
            mp[i]++;
        }
    }
    if(aux > 1) mp[aux]++;
    // for(auto x : mp){
    //     cout << x.first << " " << x.second << "\n";
    // }
    vector<ll> v(10,1);
    for(auto &x : mp){
        while(x.second > 0){
            ll j = 0ll;
            ll mini = LLONG_MAX;
            repl(i,0,10){
                if(v[i]*x.first < mini){
                    mini = v[i]*x.first;
                    j = i;
                }
            }
            v[j] *= x.first;
            x.second--;
        }
        
    }
    ll ini = 1ll;
    aux = n;
    while(ini*ini*ini*ini*ini*ini*ini*ini*ini*ini < n){
        ini++;
    }
    vector<ll> w(10);
    repl(i,0,10) w[i] = ini;
    ll pro = ini*ini*ini*ini*ini*ini*ini*ini*ini*ini;
    while(pro >= n){
        sort(w.rbegin(),w.rend());
        pro /= w[0];
        w[0]--;
        pro *= w[0];
    }
    pro /= w[0];
    w[0]++;
    pro *= w[0];
    ll owo = 0ll;
    repl(i,0,10) owo+=w[i];
    ll uwu = 0ll;
    repl(i,0,10) uwu+=v[i];
    if(owo < uwu){
        repl(i,0,w[0]) cout << 'c';
        repl(i,0,w[1]) cout << 'o';
        repl(i,0,w[2]) cout << 'd';
        repl(i,0,w[3]) cout << 'e';
        repl(i,0,w[4]) cout << 'f';
        repl(i,0,w[5]) cout << 'o';
        repl(i,0,w[6]) cout << 'r';
        repl(i,0,w[7]) cout << 'c';
        repl(i,0,w[8]) cout << 'e';
        repl(i,0,w[9]) cout << 's';
    }
    else{
        repl(i,0,v[0]) cout << 'c';
        repl(i,0,v[1]) cout << 'o';
        repl(i,0,v[2]) cout << 'd';
        repl(i,0,v[3]) cout << 'e';
        repl(i,0,v[4]) cout << 'f';
        repl(i,0,v[5]) cout << 'o';
        repl(i,0,v[6]) cout << 'r';
        repl(i,0,v[7]) cout << 'c';
        repl(i,0,v[8]) cout << 'e';
        repl(i,0,v[9]) cout << 's';
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}