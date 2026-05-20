
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define ll long long
using namespace std;

void solve(){
    int n;
    cin>>n;
    vector<int> v(n);
    vector<int> ans(n);
    for(int i =0 ; i <n ;i ++){
        cin>>v[i];    
    }
    reverse(v.begin(),v.end());
    int acu=0;
    for(int i =0 ; i < n ; i ++){
        if(v[i]>acu){
            acu=v[i];
        }
        if(acu){
            ans[i]=1;
            acu--;
        }
        else{
            ans[i]=0;
        } 
    }
    reverse(ans.begin(),ans.end());
    for(auto x : ans){
        cout<<x<<' ';
    }
    cout<<'\n';
}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}