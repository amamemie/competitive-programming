#include <bits/stdc++.h>
// #pragma GCC optimize("Ofast")
// #pragma GCC optimize("unroll-loops")
// #pragma GCC optimize("sse,sse2,sse3,sse4,popcnt,abm,mmx,avx,avx2,tune=native")
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
using namespace std;

const int MOD=998244353;

int n,k;
vector<int> uwu;
vector<int> dp;
vector<int> tam(2001);
int ind=0;

vector<int> preffuck(string s) {
    int n = (int)s.length();
    vector<int> pi(n);
    for (int i = 1; i < n; i++) {
        int j = pi[i-1];
        while (j > 0 && s[i] != s[j])
            j = pi[j-1];
        if (s[i] == s[j])
            j++;
        pi[i] = j;
    }
    return pi;
}

int f(int val){
    if(val<0)return 0;
    if(val==0)return 1;
    int &ans=dp[val];
    if(ans!=-1)return ans;
    ans=0;
    for(int j= 0 ; j< ind;  j++){
        if(val-tam[j]<0)continue;
        ans=ans+f(val-tam[j]);
        if(ans>=MOD){
            ans-=MOD;
        }
    }
    return ans;
}

void solve(){
    cin>>n>>k;
    string s;
    cin>>s;
    uwu.clear();
    tam.clear();
    uwu=preffuck(s);
    dp.assign(k+1,-1);
    ind=0;
    for(int i = 0 ; i < uwu.size(); i++){
        if(uwu[i]==0){
            tam[ind]=i+1;
            ind++;
        }
    }
    cout<<f(k)<<'\n';
    // dp[0]=1;
    // for(int i=0 ; i < k ; i ++){
    //     for(int j= 0; j < ind; j++){
    //         if(i-tam[j]<0)break;
    //         dp[i]+=dp[i-tam[j]];
    //         if(dp[i]>MOD)dp[i]-=MOD;
    //     }
    // }
    // cout<<dp[n];
}
int main(){
    int t = 1;
    fast_io;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}