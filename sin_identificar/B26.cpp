#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x<< " ";} cout << "\n"
using namespace std;

const int N =1e4 + 1;
int vis[N];
void solve(){
    ll n; cin >> n;
    vector<ll> v = {1,2,5,10,20,50,100,200,500};
    // repl(i,1,N){
    //     repl(j,0,9){
    //         if(i%v[j] == 0) vis[i] = 1;
    //     }
    // }
    // repl(i,0,N){
    //     if(v[i] == )
    // }
    ll p = -1ll;
    repl(i,0,9){
        if((n / v[i])&1){
            p = i;
        }
    }
    if(p != -1){
        ll x = n / v[p];
        n = n - (x * v[p]);
        cout << x + n << "\n";
        repl(i,0,x){
            cout << v[p] << " ";
        }
        repl(i,0,n){
            cout << "1 ";
        }
        cout << "\n";
    }   
    else{
        int i = 8;
        vector<int> ans;
        while(n){
            if(v[i] <= n) n-=v[i], ans.push_back(v[i]);
            else i--;
        }
        // print(ans);
        ll a = 0ll;
        ll b = 0ll;
        repl(i,0,ans.size()){
            if(a > b){
                b+=ans[i];
            }
            else{
                a+=ans[i];
            }
        }
        if(a == b){
            cout << "splittable\n";
        }
        else{
            cout << ans.size() << "\n";
            print(ans);
        }
    }
    // cout << n << "\n";
}

int main(){
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    
    return 0;
}