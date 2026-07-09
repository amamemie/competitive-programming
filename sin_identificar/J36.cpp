#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x <<endl
#define dbg2(x, y) cout << #x << " " <<#y << " " << x  << " " << y<<endl
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<ll> v(n);
    map<ll,ll> mp;
    for(int i =0 ; i<  n ; i++)
    {
        cin>>v[i];
        mp[v[i]]++;
    }
    sort(v.begin(),v.end());
    ll s=0;
    for(int i=0; i < n ; i ++){
        if(s<v[i]-1){
            cout<<s+1;
            return;
        }
        // dbg(s);
        s+=v[i];
    }
    cout<<s+1;

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}