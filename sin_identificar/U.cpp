#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg2(x, y) cout << #x << " " <<#y << " " << x  << " " << y<<endl
using namespace std;
void solve(){
    int n;
    ll mov;
    cin>>n>>mov;
    set<ll> st;
    
    map<ll,ll> mp;
    for(int i =0 ;i < n ; i ++){
        ll a;
        cin>>a;
        mp[a]++;
        st.insert(a);
    }
    vector<ll> v(st.begin(),st.end());
    // sort(v.begin(),v/.end());
    n=v.size();
    ll l=v[0];
    ll r=v[n-1];
    int il,ir;
    il=0;
    ir=n-1;
    ll L, R;
    // cout<<l<<' '<<r<<' '<<mov<<'\n';
    while(r>l and mov){
        ll precio1,precio2;
        precio1=mp[l];
        precio2=mp[r];
        precio1 *=v[il+1]-v[il];
        precio2 *=v[ir]-v[ir-1];
        // dbg(precio1);
        // dbg(precio2);
        // dbg(v[ir]);
        // dbg(v[il]);
        if(min(precio1,precio2)>mov){
            // dbg2(mp[l],mp[r]);
            if(mov < min(mp[l], mp[r])){
                break;
            }
            if(mp[l] < mp[r]){
                ll ope = mov/mp[l];
                l+=ope;
            }
            else{
                ll ope = mov/mp[r];
                r-=ope;
            }
            break;
        }
        if(precio1<precio2){
            mov-=precio1;
            mp[v[il+1]]+=mp[v[il]];
            l=v[il+1];
            il++;
        }
        else{
            mov-=precio2;
            mp[v[ir-1]]+=mp[v[ir]];
            r=v[ir-1];
            ir--;
        }
        // cout<<l<<' '<<r<<' '<<mov<<'\n';
    }
    cout<<max(0ll,r-l)<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}