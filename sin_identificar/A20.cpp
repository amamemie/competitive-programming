#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<ll> v(n);
    priority_queue<ll> pq;
    for(int i = 0 ; i < n ; i ++){
        cin>>v[i];        
    }
    ll ans=0ll;
    bool zero=0;
    for(int i =0 ; i < n ; i ++){
        if(s[i]=='1'){
            pq.push(v[i]);
        }
        else{
            while(pq.size()-zero>0){
                ans+=pq.top();
                pq.pop();
            }
            if(!pq.empty())pq.pop();
            if(i<n-1 and s[i+1]=='1')pq.push(v[i]),zero=1;
            else zero=0;
        }
    }
    while(pq.size()-zero>0){
        ans+=pq.top();
        pq.pop();
    }
    cout<<ans;
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}