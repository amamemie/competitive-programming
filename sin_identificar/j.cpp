#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
using namespace std;

void solve(){
    string s;
    cin>>s;
    vector<char> v = {'h','s','a','d'};
    repl(k,0,4){
        char x = s[0];
        ll cur = 0ll;
        map<char,ll> minis;
        map<char,ll> maxis;
        minis['h'] = LLONG_MAX;
        maxis['h'] = -1;
        minis['d'] = LLONG_MAX;
        maxis['d'] = -1;
        minis['c'] = LLONG_MAX;
        maxis['c'] = -1;
        minis['s'] = LLONG_MAX;
        maxis['s'] = -1;
        repl(i,0,s.size()){
            if(s[i] == x){
                cur++;
            }
            else{
                minis[s[i]] = min(minis[s[i]],cur);
                minis[s[i]] = min(minis[s[i]],cur);
                maxis[s[i]] = max(maxis[s[i]],cur);
                maxis[s[i]] = max(maxis[s[i]],cur);
                cur = 1;
                x = s[i];
            }
        }
        minis[s[s.size()-1]] = min(minis[s[s.size()-1]],cur);
        minis[s[s.size()-1]] = min(minis[s[s.size()-1]],cur);
        maxis[s[s.size()-1]] = max(maxis[s[s.size()-1]],cur);
        maxis[s[s.size()-1]] = max(maxis[s[s.size()-1]],cur);
        cur = 1;
        ll mini = LLONG_MAX;
        char uwu = 'x';
        for(char u : v){
            if(){

            }
        }
    }
}

int main(){
    int t=1;
    solve();
    return 0;
}