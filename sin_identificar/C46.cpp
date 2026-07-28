#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;

ll s(ll num){
    return num*(num+1)/2;
}

void solve(){
    int n=6;
    vector<ll> v(n);
    repl(i,0,n)cin>>v[i];
    int mid=0;
    for(int i =0; i < n; i++){
        if(v[(i+1)%n]==v[(i+5)%n] and v[(i+2)%n]==v[(i+4)%n]){
            mid=i;
            break;
        }
    }
    ll up,down;
    // dbg(mid);
    up=mid;
    down=(mid+3)%n;
    ll r1,r2;
    r1=(up+1)%n;
    r2=(down+1)%n;
    ll ans=(s(v[up]+v[r1]-1)-s(v[up]-1))+(s(v[up]+v[r1])-s(v[up]))+(s(v[down]+v[r2]-1)-s(v[down]-1))+(s(v[down]+v[r2])-s(v[down]));
    // ll nxt=v[(mid+1)%n];
    // ll nxt2=v[(mid+4)%n];
    // if(nxt>nxt2)swap(up,down),swap(nxt,nxt2);
    // dbg(up);
    // dbg(down);
    cout<<ans<<'\n';
}

int main(){
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc; 
    repl(i,0,tc) solve();
    return 0;
}