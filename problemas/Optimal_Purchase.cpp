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
    using namespace std;

    const int N = 4010;
    const ll mod = 998244353;
    const int LOG = 30;

    void solve(){
        ll n,a,b; cin >> n >> a >> b;
        //cout << n*a << " " << ((n/3) + (n%3 != 0))*b << " " << (n - (n/3))*a + ((n/3)*b) << "\n";
        cout << min({n*a, ((n/3) + (n%3 != 0))*b, (n - (3*(n/3)))*a + ((n/3)*b)}) << "\n";
    }

    int main(){
        fast_io;
        int t = 1;
        cin >> t;
        repl(i,0,t) solve();
        return 0;
    }
