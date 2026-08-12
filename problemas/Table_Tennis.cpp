/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    ll n,k; cin >> n >> k;
    deque<ll> q;
    repl(i,0,n){
        ll x; cin >> x; q.push_back(x);
    }
    if(k >= n){
        cout << n << "\n";
    }
    else{
        while(true){
            ll a = q.front(); q.pop_front();
            ll b = q.front(); q.pop_front();
            q.push_front(max(a,b));
            q.push_back(min(a,b));
            ll ini = q.front();
            ll i = 1ll;
            while(i < k){
                a = q.front(); q.pop_front();
                b = q.front(); q.pop_front();
                q.push_front(max(a,b));
                q.push_back(min(a,b));
                if(ini != q.front()){
                    i = 1ll;
                    ini = q.front();
                }
                else{
                    i++;
                }
            }
            if(i == k){
                cout << q.front() << "\n";
                return;
            }
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}