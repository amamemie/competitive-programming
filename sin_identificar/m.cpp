#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
using namespace std;
const int MOD = 1e9+7;

void solve(){
    string s;
    cin>>s;
    int n=s.size();
    vector<int> f(10);
    for(int i =1;  i<=9 ; i++)cin>>f[i];
    vector<int> may(n);
    for(int i =0 ; i < n ; i ++){
        if(s[i]=='-')continue;
        int dig=s[i]-'0';
        vector<int> cf(10);
        cf[dig]++;
        int sw=0;
        for(int j= i+1 ; j<n ; j++){
            if(s[j]=='-')continue;
            int dig2=s[j]-'0';
            if(dig<=dig2){
                break;
            }
            sw++;
            cf[dig2]++;
            if(cf[dig2]>f[dig2]){
                sw=0;
                break;
            }
        }
        if(sw){
            for(int j= 0 ; j < 10 ; j++){
                f[j]-=cf[j];
            }
            for(int j= i ; j < sw ; j++){
                s[j]='-';
            }
        }
        cout<<s<<'\n';
    }
    for(auto x : s){
        if(x!='-')cout<<x;
    }
}    

int main(){
    int t=1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}