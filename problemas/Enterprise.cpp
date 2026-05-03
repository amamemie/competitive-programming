#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define pb push_back
#define print(x) cout << x <<"\n"
#define ii pair<ll, ll>
#define dbg(x) cout << #x <<" "<<x<<endl
#define f first 
#define s second
using namespace std;
vector<ll> v,pre;
ll n,c;

bool ok(ll mid){
    // dbg(mid);
    ll s = 0;
    ll j = 0;
    repl(i,0,mid){
        s+=v[i];
        j = i;
    }
    ll i = 0;
    while(j<n){
        if(s > c){
            return false;
        }
        s-=v[i];
        i++;
        j++;
        s+=v[j];
    }
    return 1;
}

void solve(){
    cin >> n;
    string m; 
    cin >> m;
    v.resize(n+1);
    pre.resize(n+1);
    c = stoll(m.substr(0,m.size()-1));
    if(m[m.size()-1] == 'G')c*=1024;
    else if(m[m.size()-1] == 'T') c*=1024*1024;
    ll p = 0ll;
    // cout << c << "\n";
    repl(i,0,n){
        cin >> v[i];
    }
    // print(v);
    ll L = 0;
    ll R = n+1;
    while(R-L > 1){
        ll mid = (R+L)/2;
        // cout << mid << "!!!\n";
        if(ok(mid)){
            // cout << mid << "<-\n";
            L = mid;
        }
        else{
            R = mid;
        }
    }
    cout << L << ' ';
    ll s = 0;
    ll j = 0;
    repl(i,0,L+1){
        s+=v[i];
        j = i;
    }
    ll i = 0;
    // dbg(c);
    while(j < n){
        // dbg(s);
        if(s > c){
            print(j-L+1);
            return;
        }
        s-=v[i];
        i++;
        j++;
        s+=v[j];
    }
    print(-1);
    
}

int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}