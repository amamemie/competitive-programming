#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
using namespace std;

void solve(){
    string s;
    cin>>s;
    int n=s.size();
    int sum;
    int minsum;
    sum=minsum=0;
    for(int i =0 ; i < n ; i ++){
        if(s[i]=='B')sum++;
        else sum--;
        minsum=min(sum,minsum);
    }
    if(minsum==0){
        cout<<0;
        return;
    }
    sum=0;
    for(int i = 0 ; i < n ;  i++){
        if(s[i]=='B')sum++;
        else sum--;
        if(minsum==sum){
            cout<<i+1;
            return;
        }
    }
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t){
        solve();
        cout<<'\n';
    }
    return 0;
}