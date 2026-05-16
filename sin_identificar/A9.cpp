#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define dbg(x) cout << #x <<  " " << x << endl
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define f first
#define s second
#define ll long long
using namespace std;

int n;
bool ok(int i, int j){
    if(i >=n or j>=n){
        return 0;
    }
    return 1;
}


void solve(){
    int k;
    cin >> n >> k;
    vector<ll>v(n);
    repl(i,0,n){
        cin >> v[i];
    }
    map<ll,ll>mp;
    multiset<ll>ms;
    repl(i,0,k){
        mp[v[i]]++;
    }
    for(auto x : mp){
        ms.insert(x.second);
    }
    int i = 0;
    int j = k; 
    // dbg(*ms.rbegin());
    double ans = double(*ms.rbegin())/double(k);
    while(j!=n){
        ll num = mp[v[i]];
        ms.erase(ms.find(num));
        mp[v[i]]--;
        if(mp[v[i]]>0){
            ms.insert(mp[v[i]]);
        }
        if(mp.count(v[j]) and mp[v[j]]>0){
            ms.erase(ms.find(mp[v[j]]));
        }
        mp[v[j]]++;
        ms.insert(mp[v[j]]);
        double ope = double(*ms.rbegin())/double(k);
        ans = max(ans, ope);
        i++;
        j++;
        dbg(i);
        dbg(j);
    }
    aprDouble(ans, 6);

    
}
int main(){
    fast_io;
    int t = 1; 
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}