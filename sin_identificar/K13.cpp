#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define ii pair<int,int>
#define dbg(x) cout << #x << " "<< x <<endl
#define all(x) x.begin(), x.end()
using namespace std;

const int N = 1e5+10;
ll criba[N];
void make(){
    repl(i,0,N) criba[i] = 1;
    
    criba[0] = criba[1] = 0;
    for(int i = 2; i * i < N; i ++){
        if(criba[i] == 1){
            for(int j = i*i; j < N; j+=i) criba[j] = 0;
        }
    }
}
void solve(){
    int n; cin >> n;
    vector<int> v(n);
    cout << n << "\n";
    repl(i,0,n) v[i] = n-i;
    print(v);
    ll acu = 0ll;
    ll ans = 0ll;
    repl(i,0,n){
        acu+=v[i];
        ll x = ceil(acu/(i+1));
        if(criba[acu]){
            ans++;
        }
    }
    cout << ans << "!\n";
    if(ans >= (n/3) - 1){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
    // repl(i,1,(3*x) + 1){
    //     if(i%3 == 0){
    //         v[i] = i;
    //     }
    //     else if(i%3 == 1){
    //         v[i] = i + 1;
    //     }
    //     else{
    //         v[i] = i - 1;
    //     }
    // }
    // n-=3*x;
    // cout << n << "\n";
    // if(n == 1){
    //     v[m] = m;
    // }
    // else if(n == 2){
    //     v[m-1] = m;
    //     v[m] = m-1;
    // }
    // //print(v);
    // ll acu = 0ll;
    // ll ans = 0ll;
    // repl(i,1,m+1){
    //     acu+=v[i];
    //     ll x = acu/i;
    //     x = ceil(x);
    //     cout << ans << "\n";
    //     if(criba[x]) ans++;
    // }
    // cout << ans << "!\n";

}
int main(){
    make();
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}