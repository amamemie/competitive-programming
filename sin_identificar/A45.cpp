#include <bits/stdc++.h>
#define repl(i,a,b) for(ll i = a; i < b ; i++)
#define ll long long
using namespace std;
void solve(){
    ll n; cin >> n;
    set<vector<ll>> st1,st2,st3,st4;
    repl(a,1,n+1){
        repl(b,1,n+1){
            if((a*a)+(b*b) == (n*n)){
                ll u = __gcd(a,__gcd(b,n));
                vector<ll> cur = {a,b,n};
                sort(cur.begin(),cur.end());
                if(u == 1){
                    st1.insert(cur);
                }
                else{
                    st2.insert(cur);
                }
            }
        }
    }
    
    repl(c,1,(n*n)+1){
        ll bb = (c*c) - (n*n);
        ll b = sqrt(bb);
        // cout << n << " " << (n*n) << "\n";
        // cout << b << " " << bb << " " << sqrt(bb) << "\n";
        // cout << c << " " << (c*c) << "\n";
        if(b*b == bb){
            // cout << n << " " << (n*n) << "!\n";
            // cout << b << " " << bb << "!\n";
            // cout << c << " " << (c*c) << "!\n";
            if(bb + (n*n) == (c*c) and b > 0){
                vector<ll> cur = {(ll)b,c,n};
                // for(int xx : cur) cout << xx << " ";
                // cout << "\n";
                ll u = __gcd((ll)b, __gcd(c,n));
                sort(cur.begin(),cur.end());
                if(u == 1){
                    // cout<< "si\n";
                    st3.insert(cur);
                }
                else{
                    // cout << "no\n";
                    st4.insert(cur);
                }
            }
        }
    }
    cout << st1.size() << " " << st2.size() << " " << st3.size() << " " << st4.size() << "\n";
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}