#include<bits/stdc++.h>
#include <cmath>
#define clr(a,h) memset(a, (h), sizeof(a))
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
const int N = (3*(1e5))+10;

void solve(){
    ll n; cin >> n;
    priority_queue<pair<ll,pair<ll,ll>>> pq;
    ll sum = 0ll;
    repl(i,0,n){
        ll w,p;
        cin>>w>>p;
        pq.push({-w-p,{-w,-p}});
        sum+=p;
    }
    ll ans = 0ll;
    ll total = 0ll;
    bool sw = true;
    while(!pq.empty() and sw){
        auto x = pq.top();
        pq.pop();
        sum+=x.second.second;
        total-=x.second.first;
        if(total>sum){
            sw = false;
        }
        else{
            ans++;
        }
    }
    cout << ans << "\n";
}

int main() {
   	init_code();

  	int t = 1;
    cin >> t;
    for (int i = 0; i < t; ++i)
    {
        solve();
    }
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
 