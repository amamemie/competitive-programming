#include <bits/stdc++.h>
#define ll long long 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace  std;

void solve(){
    int n,m,q; cin >> n >> m >> q;
    vector<ll> a(n),b(m);
    vector<pair<ll,ll>> mer(n+m);
    repl(i,0,n){
        cin >> a[i];
        mer[i].first = a[i];
        mer[i].second = 1;
    }
    repl(i,0,m){
        cin >> b[i];
        mer[n+i].first = b[i];
        mer[n+i].second = 2;
    }

    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    reverse(a.begin(),a.end());
    reverse(b.begin(),b.end());

    sort(mer.begin(),mer.end());
    reverse(mer.begin(),mer.end());
    ll uwu = 0ll;
    ll owo = 0ll;
    vector<ll> as(n+m), bs(n+m);
    vector<ll> prea(n), preb(m), premer(n+m);
    // repl(i,0,n+m) cout << mer[i].first << " ";
    // cout << "\n";

    repl(i,0,n){
        uwu+=a[i];
        prea[i] = uwu;
    }
    repl(i,0,m){
        owo+=b[i];
        preb[i] = owo;
    }
    ll iwi = 0ll;
    repl(i,0,n+m){
        iwi+=mer[i].first;
        premer[i] = iwi;
    }
    // print(prea);
    // print(preb);
    ll awa = 0ll;
    ll ca= 0ll;
    ll cb = 0ll;
    repl(i,0,n+m){
        if(mer[i].second == 1){
            ca++;
        }
        else{
            cb++;
        }
        as[i] = ca;
        bs[i] = cb;
    }
    // print(as);
    // print(bs);
    repl(i,0,q){
        ll x,y,z; cin >> x >> y >> z;
        z--;
        //cout << i << "!\n";
        if(z == -1){
            cout << "0\n";
            continue;
        }
        if(z+1>=n+m){
            cout<<premer[n+m-1]<<'\n';
            continue;
        }
        if(as[z] <= x and bs[z] <= y){
            //cout << "c1\n";
            cout << premer[z] << "\n"; 
        }
        else{
            
            ll ans = 0ll;
            if(as[z] > x){
                //cout << "c2\n";
                ans+=prea[x-1];
                //cout << ans << "\n";
                ans+= preb[z-x];
                //cout << preb[z-x] << "???\n";
                //cout << z-x << "!!!\n";
            }
            else{
                // cout << "c3\n";
                ans+=preb[y-1];
                ans+= prea[z-y];
            }
            cout << ans << "\n";
        }
    }

}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}