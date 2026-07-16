#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b; i++)
#define ll long long
#define dbg(x) cout<< #x <<" "<< x <<'\n'
using namespace std;
const int N = 1e6+10;

void solve(){
    int n;
    cin >> n;
    vector<int>v(n);
    int ans = 0;
    map<int,int>mp;
    int j = 0;
    repl(i,0,n){
        cin >> v[i];
        for(int j = 2; j*j <= v[i]; j++){
            int ok = 0;
            while(v[i]%j==0){
                v[i]/=j;
                ok = 1;
            }
            if(ok){
                mp[j]++;
            }
        }
        if(v[i] > 1){
            mp[v[i]]++;
        }
    }
    
    for(auto x:mp){
        // dbg(x.first);
        // dbg(x.second);
        ans += (x.second/3);
        if(x.second%3!=0){
            ans++;
        }
    }
    cout << ans <<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // criba();
    int t=1;
    cin>>t;
    while(t--)solve();
    return 0;
}