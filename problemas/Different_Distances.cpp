/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
const int LOG = 20;
void solve(ll tc){
    int n; cin >> n;
    vector<int> v;
    if(n == 3){
        cout << "1 1 2 1 2 3 1 3 2 2 3 3 \n";
        return;
    }
    if(n&1){
        repl(i,1,n+1){
            if(i&1) v.pb(i), v.pb(i);
        }
        repl(i,1,n+1){
            if(i%2 == 0) v.pb(i), v.pb(i);
        }

        repl(i,1,n+1){
            if(i%2 == 0) v.pb(i);
        }
        repl(i,1,n+1){
            if(i&1) v.pb(i);
        }
        repl(i,1,n+1){
            if(i%2 == 0) v.pb(i);
        }
        repl(i,1,n+1){
            if(i&1) v.pb(i);
        }
        // cout << "\n";
    }
    else{
        repl(i,1,n+1){
            v.pb(i);
        }
        repl(i,0,n){
            v.pb(n-i);
        }
        repl(i,1,n+1){
            v.pb(i);
        }
        repl(i,1,n+1){
            v.pb(i);
        }
        // cout << "\n";
    }
    // map<int,vector<int>> mp;
    // repl(i,0,v.size()){
    //     mp[v[i]].pb(i);
    // }
    // bool ok = true;
    // for(auto x : mp){
    //     set<int> st;
    //     repl(i,1,x.s.size()){
    //         st.insert(x.s[i] - x.s[i-1]);
    //     }
    //     if(st.size() != 3){
    //         ok = false;
    //         cout << x.f << "\n";
    //     }
    // }
    // // print(v);
    // if(!ok){
        // cout << n << "\n";
        print(v);
    // }

}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}