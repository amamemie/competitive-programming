#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n"
using namespace std;

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    vector<int> b(n);
    for(int i =0; i<n; i ++){
        cin>>a[i];
    }
    for(int i =0; i<n; i ++){
        cin>>b[i];
    }
    int extra=0;
    map<pair<int,int>,int> mp;
    for(int i =0; i < n ; i ++){
        if(a[i]==0){
            extra+=(b[i]==0);
            continue;
        }
        int gcd=__gcd(a[i],b[i]);
        int ar=b[i]/gcd;
        int ab=a[i]/gcd;
        mp[{-ar,ab}]++;
    }
    int ans=0;
    for(auto x: mp){
        ans=max(ans,x.second);
    }
    cout<<(ans+extra)<<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}