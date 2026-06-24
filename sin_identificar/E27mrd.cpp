#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;
void solve(){
    int q;
    cin>>q;
    vector<pair<ll,ll>> empate;
    vector<pair<ll,ll>> left;
    vector<pair<ll,ll>> raigth;
    ll l=LLONG_MIN;
    ll r=LLONG_MAX;
    for(int i =0 ; i < q ; i ++){
        ll a,b;
        char x;
        cin>>a>>b>>x;
        if(x=='E'){
            empate.push_back({a,b});
        }
        else if(x=='B'){
            raigth.push_back({a,b});
        }
        else{
            left.push_back({a,b});
        }
    }
    if(!empate.empty()){
        // caso 1;
        ll x=0;
        if((empate[0].second-empate[0].first)&1){
            cout<<"*\n";
            return;
        }
        else{
            x=(empate[0].second+empate[0].first)/2;
        }
        for(int i =1 ; i < empate.size() ; i ++){
            ll xx=0;
            if((empate[i].second-empate[i].first)&1){
                cout<<"*\n";
                return;
            }
            else{
                xx=(empate[i].second+empate[i].first)/2;
            }
            if(x!=xx){
                cout<<"*\n";
                return;
            }
        }
        for(auto xd : raigth){
            ll xx=(xd.second+xd.first)/2+1;
            if(xx>x){
                cout<<"*\n";
                return;
            }
        }
        for(auto xd : left){
            ll xx=(xd.second+xd.first-1)/2;
            if(xx<x){
                cout<<"*\n";
                return;
            }
        }
        cout<<x<<' '<<x<<'\n';
    }
    else{
        //caso2
        // cout<<l<<' '<<r<<'\n';
        for(auto xd : left){
            ll x=(xd.second+xd.first-1)/2;
            r=min(x,r);
        }
        // cout<<l<<' '<<r<<'\n';
        for(auto xd : raigth){
            ll x=(xd.second+xd.first)/2+1;
            l=max(l,x);
        }
        if(l>r){
            cout<<"*\n";
            return;
        }
        // cout<<'\n';
        cout<<l<<' '<<r<<'\n';
    }
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}