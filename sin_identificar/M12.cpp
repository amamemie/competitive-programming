#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
using namespace std;

ll s(ll  n){
    return n*(n+1)/2;
}

int f(int i, int j){
    if(i==0)return 1;
    int& ans=dp[i][j];
    if(ans!=-1)return ans;
    ans=0;
    if()
    return ans;

}

void solve(){
    ll n;
    ll k;
    cin>>n>>k;
    // cout<<"pinga\n";
    if(k&1){
        cout<<"no\n";
        return;
    } 
    if((n%2==0 and (n/2)*(n/2)*2<k)){
        cout<<"no\n";
        return;
    }
    if((n&1 and k>s(n/2)*4)){
        cout<<"No\n";
        return;
    }
    vector<ll> ind(n);
    for(ll i =0 ; i < n ; i ++){
        ind[i]=i+1;
    }
    cout<<"Yes\n";
    // return;
    int need=k/2;
    vector<int> v(n);
    iota(v.begin(),v.end(),1);
    f(n-1);
    int l=0 ;
    int r=n-1;
    while(need>0 and r>l){
        if(need>=v[r]-v[l]){
            need-=v[r]-v[l];
            swap(v[r],v[l]);
            l++;
            r--;
        }
        else{
            l++;
        }
    }
    // int deb=0;
    // for(int i = 0;  i< n ; i++){
    //     deb+=(abs(v[i]-i-1));
    // }
    // cout<<deb<<'\n';
    for(auto x : v){
        cout<<x<<' ';
    }
    cout<<'\n';
    // do{
    //     ll s=0ll;
    //     for(int i =0 ; i < n ; i ++){
    //         // cout<<ind[i]<<' ';
    //         s+=abs(ind[i]-(i+1));
    //     }
    //     if(s==k){
    //         for(int i =0 ; i < n ; i ++){
    //         cout<<ind[i]<<' ';
    //         }
    //         cout<<'\n';
    //         return;
    //     }
    // }while(next_permutation(ind.begin(),ind.end()));
}

int main(){
    // cout<<"pinga\n";

    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}