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
const ll mod = 998244353;
const int LOG = 20;
void solve(int tc){
    int n; cin >> n;
    vector<string> v(n);
    map<int,int> mp;
    repl(i,0,n){
        cin >> v[i];
        char x = v[i][v[i].size() - 1];
        int y = x - '0';
        mp[y]++;
    }
    bool ok = false;
    for(auto &x : mp){
        int val = x.f;
        x.s--;
        for(auto &y : mp){
            if(y.s <= 0) continue;
            y.s--;
            int val1 = val + y.f;
            for(auto &z : mp){
                if(z.s <= 0) continue;
                int val2 = val1 + z.f;
                if(val2 == 3 or val2 == 13 or val2 == 23 or val2 == 33) ok = true;
            }
            y.s++;
        }
        x.s++;
    }
    if(ok){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}