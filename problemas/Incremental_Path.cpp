    #include<bits/stdc++.h>
    #include <cmath>
    #define ll long long 
    #define pb push_back 
    #define repl(i,a,b) for(long long i = a; i < b; i++)
    #define all(x) (x).begin(), (x).end()
    #define rall(x) (x).rbegin(), (x).rend()
    #define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
    #define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
    #define readlin(input) string input;getline(cin, input)
    #define M_PI 3.14159265358979323846
    #define clr(a,h) memset(a, (h), sizeof(a))
    #define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
    #define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
    #define f first	
    #define s second
    using namespace std;
    
    typedef pair<ll, ll> ii;
    typedef vector<ll> vl;
    
    const int MOD = 1000000000 + 7;
    const int N = 1000;
    
    void init_code(){
        #ifndef ONLINE_JUDGE   
        freopen("in.txt", "r", stdin);
        freopen("out.txt", "w", stdout);
        #endif 
    }
    map<ll,ll> teta;
    ll fuck(ll ini){
        if(!teta.count(ini)){
            return ini;
        }
        return teta[ini] = fuck(teta[ini]);
    }
    void solve(){
        ll n, m;
        cin >> n >> m;
        string s;
        cin >> s;
        set<ll> uwu;
        repl(i,0,m){
            ll x; cin >> x;
            uwu.insert(x);
        }
        teta.clear();
        ll ini = 1ll;
        repl(i,0,n){
            if(s[i] == 'A'){
                ini++;
            }
            else{
                ini = fuck(ini+1);
            }
            uwu.insert(ini);
            teta[ini] = ini+1;
        }
        cout << uwu.size()<<"\n";
        for(ll x : uwu){
            cout << x << " ";
        }
        cout <<"\n";
    }
    
    int main() {
    init_code();
    fast_io;
        int t = 1;
        cin >> t;
        while(t--)
        {
            solve();
        }
    
        return 0;
    }
    /*
    que ves ñato?
    */