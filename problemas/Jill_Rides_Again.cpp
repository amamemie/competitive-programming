/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(int tc){
    int n; cin >> n;
    vector<ll> v(n-1);
    repl(i,0,n-1) cin >> v[i];
    // print(v);
    ll maxi = LLONG_MIN;
    ll cur = 0ll;
    ll ansi = 0ll;
    ll ansj = 0ll;
    ll ci = 1ll;
    ll cj = 0ll;
    repl(i,0,n-1){
        if(cur + v[i] >= v[i]){
            cj = i + 1 + 1;
        }
        else{
            ci = i + 1; 
            cj = i + 1 + 1;
        }
        cur = max(cur + v[i],v[i]);
        if(cur == maxi){
            if(abs(ci - cj) > abs(ansi - ansj)){
                ansi = ci;
                ansj = cj;
            }
            else if(abs(ci - cj) == abs(ansi - ansj) and ci < ansi){
                ansi = ci;
                ansj = cj;
            }   
        }
        else if(cur > maxi){
            ansi = ci;
            ansj = cj;
        }
        
        maxi = max(maxi,cur);
    }
    // cout << maxi << "\n";
    // cout << ansi << " " << ansj << "\n";
    if(maxi <= 0) cout << "Route " << tc << " has no nice parts\n";
    else cout << "The nicest part of route " << tc << " is between stops " << ansi << " and " << ansj << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}