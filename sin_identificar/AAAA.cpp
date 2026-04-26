#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x << "\n"
#define printv(v) for(auto x : v){cout << x << " "}cout << "\n";
#define dbg(x) cout << #x <<" "<<x <<"\n"
using namespace std;

const int N = 1e6+10;
int primo[N];
int acu[N];

void criba(){
    repl(i,0,N){
        primo[i] = 1;
    }
    primo[0] = primo[1] = 0;
    repl(i,2,N){
        if(primo[i]){
            for(ll j = i*i; j<N; j+=i){
                primo[j] = 0;
            }
        }
    }
    repl(i,2,N){
        acu[i] = acu[i-1] + (primo[i] == 1);
    }

}

void solve(){
    int l, r;
    cin >> l >> r;
    ll ans = acu[r] - acu[l-1];
    print(ans);

}
int main(){
    int t = 1;
    cin >> t;
    criba();
    repl(i,0,t){
        solve();
    } 
    return 0;
}