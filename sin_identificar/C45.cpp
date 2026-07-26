/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout<<x<<" : "<<x<<'\n'
#define repl(i,a,b) for(int i = a; i <b ; i++)
using namespace std;

void solve(){
    int m,n;
    cin>>m>>n;
    // swap(m,n);
    ll ans=2*(m-1);
    ll tot=0ll;
    for(int i =0 ; i < n ; i ++){
        if(i%2==0){
            ans+=m*6-(m-1)*3;
            tot+=m;
        }
        else{
            ll mm=m-1;
            tot+=mm;
            ans+=mm*6-mm*2-(mm-1);
        }
        // dbg(ans);
    }
    cout<<ans-(tot+1)/2+1<<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}