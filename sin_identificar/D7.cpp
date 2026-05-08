#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i=a;i<b;i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
#define all(x) x.begin(), x.end()
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;
void solve(){
    int n;
    cin >> n;
    vector<ll>v(n), a(n);
    ll mx = 0;
    ll pos = 0;
    ll s = 0;
    repl(i,0,n){
        cin >> v[i];
        s+=v[i];
        a[i] = v[i];
    }
    s/=n;
    ll pend = 0;
    repl(i,0,n){
        if(v[i] < s){
            pend++;
        }
    }
    ll pend2 = pend;
    ll s1 = 0;
    ll s2 = 0;
    ll cur = 0;
    ll i = 0;
    while(pend > 0){
        s1+=cur;
        // dbg(cur << " "<<pend);
        if(v[i] > s){
            cur += (v[i] - s); //extra
            v[i] = s;
        }
        else{
            if(v[i] == s){
                i++;
                i%=n;
                continue;
            }
            ll left = s - v[i];
            if(cur >= left and cur!=0){
                cur-=left;
                pend--;
                v[i] = s;
            }
            else{
                v[i] += cur;
                cur = 0;
            }
        }
        i++;
        i%=n;
    }
    cur = 0;
    i = 0;
    pend = pend2;
    v = a;
    while(pend > 0){
        s2+=cur;
        // dbg(cur << " "<<pend);
        if(v[i] > s){
            cur += (v[i] - s); //extra
            v[i] = s;
        }
        else{
            if(v[i] == s){
                i--;
                i%=n;
                i+=n;
                i%=n;
                continue;
            }
            ll left = s - v[i];
            if(cur >= left and cur!=0){
                cur-=left;
                pend--;
                v[i] = s;
            }
            else{
                v[i] += cur;
                cur = 0;
            }
        }
        i--;
        i%=n;
        i+=n;
        i%=n;
    }
    cout << min(s1, s2) <<"\n";



    

    
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t){
        solve();
        // cout<<"\n";
    }
    return 0;
}