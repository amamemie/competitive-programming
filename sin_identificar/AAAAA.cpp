#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
using namespace std;

void solve(){
    string s;
    cin>>s;
    int n=s.size();
    int corte1=-1;
    int b=0;
    int r=0;
    vector<int> acub(n+1);
    vector<int> acur(n+1);
    for(int i  = 0 ; i < n  ; i++){
        acub[i+1]=acub[i]+(s[i]=='B');
        acur[i+1]=acur[i]+(s[i]=='R');
    }
    
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}