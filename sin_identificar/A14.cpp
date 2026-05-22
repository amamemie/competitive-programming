#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
using namespace std;

void solve(){
    int n, a , b;
    cin >> n >> a >> b;
    ll aa = a;
    ll bb = b;
    vector<ll>ans(n);
    ll g;
    set<ll>st;
    if(a>=b){
        g = n-a+1;
        ll ran = a;
        int i = 1;
        while(ran > 0 and i < n){
            ans[i] = g;
            st.insert(g);
            i+=2;
            g++;
            ran--;
        }
        g = 1;
        ran = b;
        i = 2;
        while(ran > 0 and i < n){
            ans[i] = g;
            st.insert(g);
            i+=2;
            g++;
            ran--;
        }
    }
    else{
        g = 1;
        ll ran = b;
        int i = 1;
        while(ran >0 and i < n){
            ans[i] = g;
            st.insert(g);
            i+=2;
            g++;
            ran--;
        }
        g = n-a+1;
        ran = a;
        i = 2;
        while(ran > 0 and i < n){
            ans[i] = g;
            st.insert(g);
            i+=2;
            g++;
            ran--;
        }
    }
    g = 1;
    repl(i,0,n){
        if(ans[i] == 0){
            while(st.count(g)){
                g++;
            }
            ans[i] = g;
            st.insert(g);
        }
    }
    ll ca = 0;
    ll cb = 0;
    repl(i,1,n-1){
        if(ans[i]>ans[i-1] and ans[i] > ans[i+1]){
            ca++;
        }
        if(ans[i] < ans[i-1] and ans[i] < ans[i+1]){
            cb++;
        }
    }
    if(ca == aa and cb == bb){
        print(ans);
    }
    else{
        cout << "-1\n";
    }
    print(ans);

    
    
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}